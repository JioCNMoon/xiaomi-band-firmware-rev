// FUN_0c13bb2c @ 0xc13bb2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13b094) */
/* WARNING: Removing unreachable block (ram,0x0c13b098) */

undefined2 FUN_0c13bb2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  if (sRam20120650 == 0) {
    uVar4 = 0;
  }
  else {
    if ((cRam2012068e == '\0') &&
       (uVar9 = FUN_0c13b818(1,param_1,param_2,0,param_4), pcVar3 = pcRam20120658,
       uVar2 = uRam2012064c, uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20), (int)uVar9 != 0)) {
      uVar10 = 1;
      uVar6 = (uint)uRam20120652;
      iVar5 = FUN_0c13af0c();
      if (iVar5 == 0) {
        func_0x0c195d24(0x42,0x2ce14840,0x2ce1d87b,0x167);
      }
      else if (uVar6 < 0x401) {
        uVar6 = (uint)*(byte *)(iVar5 + 2);
        if (*(char *)(iVar5 + uVar6 + 0x10) == '\x02') {
          iVar8 = iVar5 + uVar6 * 2;
          sVar1 = *(short *)(iVar8 + 8);
          func_0x0c196304(uVar2,iVar5 + uVar6 * 0x400 + 0x14,sVar1,2,uVar10,uVar11,param_2);
          *(undefined1 *)(iVar5 + uVar6 + 0x10) = 0;
          bVar7 = *(char *)(iVar5 + 2) + 1;
          if (3 < bVar7) {
            bVar7 = 0;
          }
          *(byte *)(iVar5 + 2) = bVar7;
          *(char *)(iVar5 + 3) = *(char *)(iVar5 + 3) + -1;
          *(undefined2 *)(iVar8 + 8) = 0;
          if ((sVar1 != 0) && (pcVar3 != (code *)0x0)) {
            (*pcVar3)(uVar2,sVar1);
          }
        }
      }
      else {
        func_0x0c195d24(0x44,0x2ce14938,0x2ce1d87b,0x16b,uVar6,0x400);
      }
      return 0;
    }
    uVar4 = 1;
  }
  return uVar4;
}


