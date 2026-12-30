// FUN_0c73f130 @ 0xc73f130  (thumb)

undefined4 FUN_0c73f130(int *param_1,byte *param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar6 = 0;
  do {
    while( true ) {
      uVar3 = (uint)*param_2;
      uVar7 = uVar6;
      if (((uVar3 == 0) || (param_3 <= param_2 + uVar3)) || (bVar1 = param_2[1], bVar1 == 0))
      goto LAB_0c73f1c0;
      uVar3 = uVar3 + 1 & 0xff;
      if (uVar3 < 3) break;
      for (iVar4 = *param_1; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
        if (*(byte *)(iVar4 + 3) == bVar1) {
          iVar2 = FUN_0c130b48(iVar4 + 2,param_2,uVar3,*(byte *)(iVar4 + 3),param_4);
          if ((iVar2 == 0) || (bVar1 == 0xff)) goto LAB_0c73f142;
          FUN_0c72ad28(param_1,iVar4);
          status_init(iVar4 + -8);
          break;
        }
      }
      iVar4 = FUN_0c72ac14(uVar3 + 2);
      FUN_0c72ac34(param_1,iVar4);
      pbVar5 = param_2 + uVar3;
      func_0x0c4c8db0(iVar4 + 2,param_2,uVar3);
      uVar6 = 1;
      param_2 = pbVar5;
      uVar7 = 1;
      if (param_3 <= pbVar5) goto LAB_0c73f1c0;
    }
LAB_0c73f142:
    param_2 = param_2 + uVar3;
  } while (param_2 < param_3);
LAB_0c73f1c0:
  EndFontMetrics(param_1);
  return uVar7;
}


