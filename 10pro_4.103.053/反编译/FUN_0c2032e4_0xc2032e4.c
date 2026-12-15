// FUN_0c2032e4 @ 0xc2032e4  (thumb)

undefined4 FUN_0c2032e4(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = (int *)0x2cd80838;
  iVar1 = 0x2cc774f8;
  uVar5 = *param_3;
  do {
    iVar1 = func_0x0c597140(iVar1,uVar5);
    if (iVar1 == 0) {
      if (param_2 < (int)(uint)*(byte *)(piVar4 + 2)) {
        (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,uVar5,*(code **)(param_1 + 0x18),param_4);
      }
      else {
        if (param_2 <= (int)(uint)*(byte *)((int)piVar4 + 9)) {
          pcVar3 = (code *)piVar4[1];
          goto LAB_0c203316;
        }
        (**(code **)(param_1 + 0x18))(param_1,0x2cd806b4,uVar5);
      }
      return 0xffffffff;
    }
    piVar4 = piVar4 + 4;
    iVar1 = *piVar4;
  } while (iVar1 != 0);
  pcVar3 = (code *)0xc202d7d;
LAB_0c203316:
  uVar5 = (*pcVar3)(param_1,param_2,param_3);
  uVar2 = FUN_0ca45e9c();
  *(undefined4 *)(param_1 + 0x458) = uVar2;
  return uVar5;
}


