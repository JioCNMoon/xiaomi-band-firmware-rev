// FUN_0c372730 @ 0xc372730  (thumb)

void FUN_0c372730(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  FUN_0c09996e();
  FUN_0c0961e8(param_1,0);
  piVar5 = (int *)*param_1;
  if (piVar5 != (int *)0x0) goto LAB_0c372770;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c711f91,0xd7,0x2c740033,0x2c73fffd,0x2c5e8ede,0x2c73ffe2);
  uVar3 = 0xd7;
  while( true ) {
    FUN_0c064b8a(0x2c73ea37,uVar3,0);
LAB_0c372770:
    iVar1 = iRam200d280c;
    if (iRam200d280c != 0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c711f91,0xd9,0x2c74006c,0x2c73fffd,0x2c5e8ede,0x2c740053);
    uVar3 = 0xd9;
  }
  (**(code **)(*piVar5 + 0x10))(piVar5);
  if (*(char *)(*(int *)(*(int *)(iVar1 + 4) + 0xfc) + 0x28) == '\0') {
    uVar3 = (**(code **)(*piVar5 + 0x48))(piVar5);
    iVar2 = (**(code **)(*piVar5 + 0x24))(piVar5);
    FUN_0c3ab000(uVar3,iVar2 + 0x18,0);
    FUN_0c35e5e0(2,0x2c70da97,0x2c711f91,0xe3,*(int *)(iVar1 + 4) + 0xf0);
    FUN_0c0958b8(*(int *)(iVar1 + 4) + 0xf0);
    FUN_0c35e5e0(2,0x2c70dac0,0x2c711f91,0xe5);
    (**(code **)(*piVar5 + 0x44))(piVar5,2);
    FUN_0c372554(iVar1,1,piVar5);
    uVar4 = 0xe9;
    uVar3 = 0x2c70dae5;
  }
  else {
    uVar4 = 0xeb;
    uVar3 = 0x2c70db2c;
  }
  FUN_0c35e5e0(1,uVar3,0x2c711f91,uVar4);
  return;
}


