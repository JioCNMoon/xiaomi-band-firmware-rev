// FUN_0c303a10 @ 0xc303a10  (FUN_0c3a2658)

int FUN_0c303a10(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined1 auStack_6c [88];
  
  if (0 < iRam201048b4) {
    func_0x0c112a7c();
    func_0x0c0f9e48(iRam201048b4);
    iRam201048b4 = 0;
    iRam201048b8 = 0;
  }
  iVar1 = func_0x0c1105e8(0x201047b4,0x1ff);
  if (iVar1 == -1) {
    piVar4 = (int *)func_0x0c1245bc();
    if (*piVar4 != 0x11) {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb57818,*puVar2);
      piVar4 = (int *)func_0x0c1245bc();
      return -*piVar4;
    }
  }
  uRam201048c0 = func_0x0c131664(0);
  uVar5 = func_0x0c2f2060();
  uRam201048bc = func_0x0c67e7f8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),1000,0);
  func_0x0c131664(auStack_88);
  puVar2 = (undefined4 *)func_0x0c134990(auStack_88);
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -1;
    uVar5 = uRam201048c0;
  }
  else {
    func_0x0c12a8bc(auStack_6c,0x51,0x2cb57834,puVar2[5] + 0x76c,puVar2[4] + 1,puVar2[3],puVar2[2],
                    puVar2[1],*puVar2);
    uVar3 = func_0x0c13903c(0x16b);
    func_0x0c12a8bc(uVar3,0x16a,0x2cb5784c,0x201047b4,auStack_6c,uRam201048bc);
    iVar1 = func_0x0c110a98(uVar3,0x27,0x1b4);
    func_0x0c138ff8(uVar3);
    if (iVar1 < 0) {
      iRam201048b4 = 0xffffffff;
      return iVar1;
    }
    iRam201048b8 = 0;
    iRam201048b4 = iVar1;
    func_0x0c130d20(3,0x2cb57860,iVar1);
    uStack_80 = uRam2cb5789c;
    uStack_7c = uRam2cb578a0;
    uStack_78 = 0xea03000001000000;
    iVar1 = func_0x0c112640(iRam201048b4,&uStack_80,0x10);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb57870,iVar1,*puVar2);
      return iVar1;
    }
    iRam201048b8 = iRam201048b8 + iVar1;
    uVar5 = uRam201048c0;
  }
  uRam201048c0._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
  uRam201048c0._0_4_ = (undefined4)uVar5;
  return iVar1;
}


