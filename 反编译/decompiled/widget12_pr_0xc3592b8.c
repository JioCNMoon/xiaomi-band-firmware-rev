/* widget12_pr @ 0xc3592b8 */

/* WARNING: Removing unreachable block (ram,0x0c359222) */
/* WARNING: Removing unreachable block (ram,0x0c35922a) */

void widget12_pr(undefined4 param_1,int param_2)

{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r4;
  undefined1 *puVar6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *pcRam0c3592e0 = '\x02';
  }
  else {
    *pcRam0c3592e0 = '\x01';
  }
  puVar6 = puRam0c3592f0;
  if (param_2 < 0xea61) {
    if ((2999 < param_2) && (2999 < *piRam0c359304)) {
      if ((3999 < param_2) || (*psRam0c3592ec != 8)) {
code_r0x0c359104:
        iVar5 = func_0x0c3586c0();
        puVar6 = puRam0c3592f0;
        if (iVar5 != 0) {
          func_0x0c130d74(6,uRam0c359308,1,0);
          puVar6 = puRam0c3592f0;
        }
        goto code_r0x0c359110;
      }
      goto code_r0x0c3591a0;
    }
    sVar1 = *psRam0c3592ec;
    if (sVar1 == 0x200) {
code_r0x0c359238:
      *puRam0c3592f0 = 1;
      iVar5 = func_0x0c3586c0();
      goto joined_r0x0c359266;
    }
    if (sVar1 != 0x40) {
      if (sVar1 != 8) {
        *puRam0c3592f0 = 3;
        goto code_r0x0c359104;
      }
code_r0x0c3591a0:
      *puRam0c3592f0 = 3;
      goto code_r0x0c3591a6;
    }
    if (*piRam0c359304 < 0x2ee) goto code_r0x0c3591a0;
    *puRam0c3592f0 = 2;
    iVar5 = func_0x0c3586c0();
  }
  else {
    sVar1 = *psRam0c3592ec;
    if (sVar1 == 1) {
      *puRam0c3592f0 = 2;
      iVar5 = func_0x0c3586c0();
joined_r0x0c359266:
      if (iVar5 != 0) {
        func_0x0c130d74(6,uRam0c359308,1,0);
      }
      goto code_r0x0c359110;
    }
    if (sVar1 == 8) goto code_r0x0c359238;
    *puRam0c3592f0 = 0;
    if (sVar1 != 0x40) goto code_r0x0c359104;
code_r0x0c3591a6:
    iVar5 = func_0x0c3586c0();
  }
  if (iVar5 != 0) {
    func_0x0c130d74(6,uRam0c359308,1,0);
  }
code_r0x0c359110:
  iVar5 = iRam0c3592f4;
  cVar2 = *pcRam0c3592e0;
  if ((unaff_r4 < 3000) && ('\x01' < cVar2)) {
    *(undefined1 *)(iRam0c3592f4 + 0x50) = 0;
  }
  func_0x0c358c58(cVar2,*puVar6);
  puVar4 = puRam0c3592fc;
  puVar3 = puRam0c3592f8;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x30) = 1;
  *puVar3 = 0;
  *puVar4 = 0;
  return;
}

