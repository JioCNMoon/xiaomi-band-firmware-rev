// register_event_handler @ 0xc82bd9d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 register_event_handler(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  undefined1 auStack_60 [68];
  
  puVar1 = _DAT_0c82bea0;
  func_0x0c596e18(auStack_60,0,0x40);
  iVar3 = *(int *)*puVar1 + param_2 * 0x48;
  fVar5 = *(float *)(iVar3 + 0x24);
  iVar6 = (int)(fVar5 * 10.0);
  uVar4 = 0;
  if (iVar6 + ((int)((longlong)_DAT_0c82be88 * (longlong)iVar6 >> 0x22) - (iVar6 >> 0x1f)) * -10 !=
      0) {
    uVar4 = 0x1e;
  }
  if (0.0 <= fVar5) {
    uVar2 = _DAT_0c82be8c;
  }
  else {
    uVar2 = _DAT_0c82be90;
  }
  func_0x0ca468b8(auStack_60,uVar2,iVar3 + 2,(int)fVar5,uVar4);
  uVar4 = func_0x0c5f6ed4(param_1);
  uVar2 = func_0x0ca41974(*(int *)*puVar1 + param_2 * 0x48 + 0x28);
  func_0x0c5f6f20(uVar4,0,uVar2,auStack_60,0,0,5);
  func_0x0c5f7aa4(uVar4,1);
  uVar2 = func_0x0c5f7a38(uVar4);
  func_0x0c88e544(*_DAT_0c82be94,uVar2);
  if (*_DAT_0c82be98 == param_2) {
    func_0x0c88e5a8(uVar2,1);
  }
  func_0x0c5964a8(uVar2,_DAT_0c82be9c);
  func_0x0c595e50(uVar2,_DAT_0c82be9c,7,param_2);
  return uVar4;
}


