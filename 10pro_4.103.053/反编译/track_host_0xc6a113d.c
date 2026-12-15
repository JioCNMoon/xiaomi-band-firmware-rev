// track_host @ 0xc6a113d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_host(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  piVar5 = _DAT_0c6a1198;
  piVar6 = (int *)*_DAT_0c6a1198;
  if ((((piVar6 == (int *)0x0) || ((char)piVar6[7] == '\0')) || (*piVar6 == 0)) ||
     (((piVar6[6] == 0 || (piVar6[9] == 0)) ||
      (iVar3 = func_0x0c595db0(), uVar2 = _DAT_0c6a119c, iVar3 == 0)))) {
    return;
  }
  iVar7 = *piVar5;
  cVar1 = *(char *)(iVar3 + 0x17);
  if (*(char *)(iVar7 + 0x1d) == cVar1) {
    return;
  }
  *(char *)(iVar7 + 0x1d) = cVar1;
  func_0x0ca4ef40(6,0,_DAT_0c6a11a0,_DAT_0c6a11a4,uVar2,cVar1);
  piVar6 = _DAT_0c6a1120;
  iVar3 = *(int *)(*piVar5 + 0x28);
  if (iVar3 == 0) {
    return;
  }
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6a1138,_DAT_0c6a1134,_DAT_0c6a1130);
    return;
  }
  iVar7 = *_DAT_0c6a1120;
  if (iVar7 == 0) {
    return;
  }
  *(int *)(iVar7 + 0x28) = iVar3;
  *(undefined1 *)(iVar7 + 0x1c) = 0;
  func_0x0c5972e8(iVar3,0);
  func_0x0c595e00(*(undefined4 *)*piVar6,0,0x20);
  puVar4 = (undefined4 *)*piVar6;
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  func_0x0c6a0af8(iVar3,*puVar4);
  piVar5 = (int *)*piVar6;
  iVar3 = *piVar5;
  if (*(int *)(iVar3 + 8) != 0) {
    if (*(char *)((int)piVar5 + 0x1d) == '\0') {
      func_0x0c6a0ebc();
      piVar5 = (int *)*piVar6;
      iVar3 = *piVar5;
      *(undefined1 *)(piVar5 + 7) = 1;
      iVar7 = *(int *)(iVar3 + 8);
      goto joined_r0x0c6a10bc;
    }
    func_0x0c6a0d78();
    piVar5 = (int *)*piVar6;
    iVar3 = *piVar5;
  }
  *(undefined1 *)(piVar5 + 7) = 1;
  iVar7 = *(int *)(iVar3 + 8);
joined_r0x0c6a10bc:
  if (iVar7 != 0) {
    (**(code **)(piVar5[6] + 0x48))(piVar5[6],_DAT_0c6a1124,iVar7,0);
    iVar3 = ((int *)*piVar6)[6];
    (**(code **)(iVar3 + 0xa8))(iVar3,_DAT_0c6a1128,*(undefined4 *)(*(int *)*piVar6 + 8),0);
    piVar5 = (int *)*piVar6;
    iVar3 = *piVar5;
  }
  if (*(int *)(iVar3 + 0xc) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6a10f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(piVar5[6] + 0x44))(piVar5[6],_DAT_0c6a112c,*(int *)(iVar3 + 0xc),0);
  return;
}


