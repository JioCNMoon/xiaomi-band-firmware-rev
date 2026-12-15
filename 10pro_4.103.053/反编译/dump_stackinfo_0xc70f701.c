// dump_stackinfo @ 0xc70f701  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dump_stackinfo(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_d8 [196];
  
  uVar2 = _DAT_0c70f7f4;
  func_0x0ca4ef40(6,0,_DAT_0c70f7fc,_DAT_0c70f7f8,_DAT_0c70f7f4);
  func_0x0c596e18(auStack_d8,0,0xc0);
  if (*param_1 == '\0') {
    func_0x0ca46938(auStack_d8,0xc0,_DAT_0c70f800,param_1 + 0x80);
    iVar1 = func_0x0c596660(0xac);
  }
  else {
    func_0x0ca46938(auStack_d8,0xc0,_DAT_0c70f800,param_1);
    iVar1 = func_0x0c596660(0xac);
  }
  if (iVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c70f820,_DAT_0c70f7f8,uVar2);
    return;
  }
  func_0x0c595e30(iVar1,param_1,0xac);
  uVar3 = func_0x0c8a24e8(0x23,1,0);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  func_0x0c8a2504(_DAT_0c70f804,uVar2,(int)uVar3,uVar2);
  uVar2 = func_0x0ca41974(_DAT_0c70f808);
  func_0x0c8a2574(_DAT_0c70f804,uVar2);
  func_0x0c8a2534(_DAT_0c70f804,auStack_d8);
  uVar2 = func_0x0ca41974(_DAT_0c70f80c);
  func_0x0c8a2524(_DAT_0c70f804,uVar2);
  func_0x0c8a2594(_DAT_0c70f804,_DAT_0c70f810);
  func_0x0c8a2584(_DAT_0c70f804,_DAT_0c70f810);
  func_0x0c8a25b4(_DAT_0c70f804,_DAT_0c70f814);
  func_0x0c8a25c4(_DAT_0c70f804,1);
  func_0x0c8a25fc(_DAT_0c70f804,iVar1);
  func_0x0c8a261c(_DAT_0c70f804,_DAT_0c70f818);
  func_0x0c8a262c(_DAT_0c70f804,_DAT_0c70f81c);
  func_0x0c8a2768(_DAT_0c70f804);
  return;
}


