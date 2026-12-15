// miwear_sar_notify_data @ 0xc731d55  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_notify_data(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined2 uStack_168;
  undefined1 uStack_157;
  
  *_DAT_0c731e5c = 0;
  func_0x0c596e18(&uStack_170,0,0x160);
  uStack_168 = 0x23;
  uStack_170 = _DAT_0c731e60;
  uStack_157 = 1;
  iVar5 = func_0x0c8ee6ac(&uStack_170,0,0);
  uVar6 = _DAT_0c731e64;
  if (iVar5 < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c731ea8,_DAT_0c731e78,_DAT_0c731e64);
  }
  puVar1 = _DAT_0c731e68;
  func_0x0ca4ef40(6,0,_DAT_0c731e70,_DAT_0c731e6c,uVar6,0);
  uVar3 = _DAT_0c731e7c;
  uVar2 = _DAT_0c731e78;
  uVar6 = _DAT_0c731e74;
  *puVar1 = 0;
  func_0x0ca4ef40(6,0,uVar3,uVar2,uVar6,puVar1[8],puVar1[1],*(undefined4 *)(puVar1 + 4));
  func_0x0c8d9428(0);
  func_0x0c8d8c24(puVar1[8]);
  func_0x0c8d8e68(puVar1[1]);
  func_0x0c8d8bb0(*(undefined4 *)(puVar1 + 4));
  func_0x0c54ca90(_DAT_0c731e80,puVar1,0xc);
  uVar6 = func_0x0c20010c();
  func_0x0c1ffa50(uVar6,_DAT_0c731e84,0);
  (**(code **)(*(int *)(_DAT_0c731e88 + 0x1c) + 0xb0))(_DAT_0c731e90,_DAT_0c731e8c,uVar6);
  func_0x0c1feff0(uVar6);
  iVar5 = func_0x0c86f6d4();
  if (iVar5 != 0) {
    func_0x0c86fe98(_DAT_0c731ea0);
    func_0x0c870080(_DAT_0c731ea0);
    func_0x0c86fa70(_DAT_0c731ea4);
  }
  piVar4 = _DAT_0c731e94;
  func_0x0c8a9ea4(_DAT_0c731e6c);
  if (*piVar4 != 0) {
    func_0x0c8ee588();
    *piVar4 = 0;
  }
  func_0x0c596e18(&uStack_170,0,0x2c);
  uStack_16c = _DAT_0c731e98;
  (*(code *)*_DAT_0c731e9c)(&uStack_170);
  return;
}


