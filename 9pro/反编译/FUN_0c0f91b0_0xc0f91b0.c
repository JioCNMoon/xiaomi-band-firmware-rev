// FUN_0c0f91b0 @ 0xc0f91b0  (thumb)

void FUN_0c0f91b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c0f9154(param_1,param_2,*(undefined4 *)(param_1 + 0x10));
  uVar5 = *(undefined4 *)(iVar1 + 0x34);
  iVar2 = FUN_0c0f793c();
  uVar5 = FUN_0c100dfc(uVar5,0x2c64a944);
  piVar3 = (int *)FUN_0c0f91b0(iVar1,uVar5);
  if (iVar2 < (int)&stack0x00000100) {
    uVar5 = *(undefined4 *)(piVar3[2] + 0x34);
    if (*(int *)(*piVar3 + 0x28) == 0) goto LAB_0c0f921c;
    uVar4 = FUN_0c100dfc(uVar5,0x2c64a95e);
    do {
      uVar4 = FUN_0c100dfc(uVar5,0x2c64a972,param_4,iVar2,uVar4);
      FUN_0c0f91b0(piVar3[2],uVar4);
LAB_0c0f921c:
      uVar4 = 0x2c64a950;
    } while( true );
  }
  return;
}


