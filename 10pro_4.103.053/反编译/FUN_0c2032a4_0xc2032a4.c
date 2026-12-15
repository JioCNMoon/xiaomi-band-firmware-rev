// FUN_0c2032a4 @ 0xc2032a4  (thumb)

undefined4 FUN_0c2032a4(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x13) = 0;
  uVar5 = (uint)*(ushort *)(unaff_r7 + 0x22);
  iVar1 = *(int *)(unaff_r7 + 0x54);
  piVar6 = (int *)0x2cd80838;
  iVar2 = 0x2cc774f8;
  uVar7 = *param_3;
  do {
    iVar2 = func_0x0c597140(iVar2,uVar7);
    if (iVar2 == 0) {
      if (param_2 < (int)(uint)*(byte *)(piVar6 + 2)) {
        (**(code **)(iVar1 + 0x18))(iVar1,0x2cd80764,uVar7,*(code **)(iVar1 + 0x18),param_4,uVar5);
      }
      else {
        if (param_2 <= (int)(uint)*(byte *)((int)piVar6 + 9)) {
          pcVar4 = (code *)piVar6[1];
          goto LAB_0c203316;
        }
        (**(code **)(iVar1 + 0x18))(iVar1,0x2cd806b4,uVar7);
      }
      return 0xffffffff;
    }
    piVar6 = piVar6 + 4;
    iVar2 = *piVar6;
  } while (iVar2 != 0);
  pcVar4 = (code *)0xc202d7d;
LAB_0c203316:
  uVar7 = (*pcVar4)(iVar1,param_2,param_3);
  uVar3 = FUN_0ca45e9c();
  *(undefined4 *)(iVar1 + 0x458) = uVar3;
  return uVar7;
}


