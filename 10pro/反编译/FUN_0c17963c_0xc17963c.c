// FUN_0c17963c @ 0xc17963c  (thumb)

undefined4 FUN_0c17963c(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = (int *)0x2ccdb2f8;
  iVar1 = 0x2cb9e350;
  uVar5 = *param_3;
  do {
    iVar1 = func_0x0c4c9518(iVar1,uVar5);
    if (iVar1 == 0) {
      if (param_2 < (int)(uint)*(byte *)(piVar4 + 2)) {
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb240,uVar5,*(code **)(param_1 + 0x18),param_4);
      }
      else {
        if (param_2 <= (int)(uint)*(byte *)((int)piVar4 + 9)) {
          pcVar3 = (code *)piVar4[1];
          goto LAB_0c17966e;
        }
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb190,uVar5);
      }
      return 0xffffffff;
    }
    piVar4 = piVar4 + 4;
    iVar1 = *piVar4;
  } while (iVar1 != 0);
  pcVar3 = (code *)&UNK_0c2390f9;
LAB_0c17966e:
  uVar5 = (*pcVar3)(param_1,param_2,param_3);
  uVar2 = FUN_0c1493ec();
  *(undefined4 *)(param_1 + 0x454) = uVar2;
  return uVar5;
}


