// FUN_0c450ef4 @ 0xc450ef4  (thumb)

void FUN_0c450ef4(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  
  iVar2 = FUN_0c9d5b40();
  iVar3 = FUN_0c9d5c0c(iVar2 + 8);
  if (iVar2 == 0) {
    uVar9 = 0x2cb36500;
  }
  else {
    if (iVar3 != 0) {
      uVar5 = *(uint *)(iVar3 + 100);
      pcVar6 = *(char **)(iVar3 + 0x68);
      iRam201101d8 = 0;
      if (uVar5 == 0) {
        iRam201101d8 = 0;
        return;
      }
      uVar11 = 0;
      do {
        if (*pcVar6 != '\0') {
          iVar2 = func_0x0c4c8df0(param_1);
          if (iVar2 < 1) {
LAB_0c450fc8:
            uVar5 = *(uint *)(iVar3 + 100);
          }
          else {
            iVar4 = func_0x0c4c9050(param_1);
            if (iVar4 == 0) {
LAB_0c450fa6:
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xc450faa);
              (*pcVar1)();
            }
            iVar8 = 1;
            iVar10 = 0;
            while (iVar7 = iVar8, uVar5 = (uint)*(ushort *)(*(int *)(iVar4 + 4) + 4),
                  FUN_0c130d20(6,0x2cb991f4,0x2cb44410,0x2cd1fb28,uVar5),
                  *(uint *)(pcVar6 + 0xc) != uVar5) {
              if (iVar7 == iVar2) goto LAB_0c450fc8;
              iVar4 = func_0x0c4c9050(param_1);
              if (iVar4 == 0) goto LAB_0c450fa6;
              iVar8 = 1;
              do {
                iVar4 = func_0x0c4c8810(param_1,iVar4);
                if (iVar4 == 0) goto LAB_0c450fa6;
                iVar8 = iVar8 + 1;
                iVar10 = iVar7;
              } while (iVar8 != iVar7 + 1);
            }
            uVar5 = *(uint *)(iVar3 + 100);
            iRam201101d8 = iVar10;
          }
        }
        uVar11 = uVar11 + 1;
        pcVar6 = pcVar6 + 0x10;
        if (uVar5 <= uVar11) {
          return;
        }
      } while( true );
    }
    uVar9 = 0x2ccaf18c;
  }
  FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1fb28,uVar9);
  return;
}


