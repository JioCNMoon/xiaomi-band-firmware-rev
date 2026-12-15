// setlogmask @ 0xc7e4c5d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setlogmask(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  ushort uVar7;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  piVar2 = _DAT_0c7e4d54;
  iVar4 = *_DAT_0c7e4d54;
  if (iVar4 != 0) {
    if (param_1 != *_DAT_0c7e4d58) {
      func_0x0ca4ef40(6,0,_DAT_0c7e4d7c,_DAT_0c7e4d68,_DAT_0c7e4d64,param_1,*_DAT_0c7e4d58);
      return;
    }
    uVar7 = (ushort)*(byte *)(iVar4 + 0x11);
    cVar1 = *(char *)(iVar4 + 0x13);
    iVar4 = func_0x0ca4fa14(0);
    iVar5 = *(int *)(*piVar2 + 0xc);
    (**(code **)(iVar5 + 0x164))(iVar5,iVar4 - *(int *)(*piVar2 + 0x90),2 - uVar7 & 0xff);
    if (*(char *)(*piVar2 + 0x10) == '\0') {
      func_0x0c77d788(0x31 - uVar7);
    }
    else {
      uVar3 = _DAT_0c7e4d60;
      if (uVar7 != 0) {
        uVar3 = _DAT_0c7e4d5c;
      }
      func_0x0ca4ef40(6,0,_DAT_0c7e4d6c,_DAT_0c7e4d68,_DAT_0c7e4d64,uVar3);
      func_0x0c7e4a54(uVar7);
    }
    piVar6 = (int *)*piVar2;
    if (*piVar6 != 0) {
      func_0x0c5966b0(*piVar6,_DAT_0c7e4d70);
      piVar6 = (int *)*piVar2;
    }
    if (piVar6[6] != 0) {
      func_0x0c596ec8();
      piVar6 = (int *)*piVar2;
      piVar6[6] = 0;
    }
    if (piVar6[7] != 0) {
      func_0x0c8a64dc();
      func_0x0c8a6348(*(undefined4 *)(*piVar2 + 0x1c));
      piVar6 = (int *)*piVar2;
      piVar6[7] = 0;
    }
    func_0x0c7a5a70(piVar6[3]);
    if (*piVar2 != 0) {
      func_0x0c596b38();
    }
    *piVar2 = 0;
    if (cVar1 == '\0') {
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = _DAT_0c7e4d74;
      (*(code *)*_DAT_0c7e4d78)(auStack_44);
    }
  }
  return;
}


