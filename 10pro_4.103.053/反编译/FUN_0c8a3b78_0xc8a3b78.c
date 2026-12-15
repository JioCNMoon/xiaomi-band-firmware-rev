// FUN_0c8a3b78 @ 0xc8a3b78  (thumb)

uint FUN_0c8a3b78(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  iVar2 = iRam200eb204;
  iVar6 = *(int *)(iRam200eb204 + 4);
  uVar7 = (uint)uRam200eb210;
  if (param_2 <= uRam200eb210) {
    uVar7 = param_2;
  }
  if (iRam200eb204 == iVar6) {
    uVar8 = 0;
  }
  else {
    uVar8 = uVar7;
    if (uVar7 != 0) {
      uVar3 = 0;
      do {
        if (iVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc8a3bd4);
          (*pcVar1)();
        }
        uVar8 = uVar3;
        if (((*(int *)(iVar6 + 0xc) != 0) &&
            (puVar4 = *(ushort **)(iVar6 + 0x40), puVar4 != (ushort *)0x0)) &&
           (uVar5 = (uint)*puVar4, uVar5 != 0)) {
          if ((int)(uVar5 + uVar3) < (int)uVar7) {
            uVar8 = uVar5 + uVar3 & 0xffff;
          }
          else {
            uVar5 = uVar7 - uVar3 & 0xffff;
            uVar8 = uVar7;
          }
          func_0x0c595e30(param_1 + uVar3 * 4,puVar4 + 4,uVar5 << 2,*(int *)(iVar6 + 0xc),param_4);
        }
        iVar6 = *(int *)(iVar6 + 4);
      } while ((iVar2 != iVar6) && (uVar3 = uVar8, uVar8 < uVar7));
    }
  }
  return uVar8;
}


