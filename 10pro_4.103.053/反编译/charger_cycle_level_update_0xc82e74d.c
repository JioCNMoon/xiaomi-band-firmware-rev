// charger_cycle_level_update @ 0xc82e74d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int charger_cycle_level_update(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_24;
  
  iVar1 = func_0x0c595bb0();
  func_0x0c5975c0(iVar1,0);
  func_0x0c595bc8(iVar1,0);
  func_0x0c596568(iVar1,0);
  func_0x0c595d88(iVar1,0);
  iVar4 = 0;
  func_0x0c597288(iVar1,0);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c5964d0(iVar1,uStack_24,0);
  func_0x0c5964b8(iVar1,0x10);
  func_0x0c596248(iVar1,0x148,_DAT_0c82e878);
  puVar2 = (ushort *)func_0x0c597308(param_3);
  if (puVar2 == (ushort *)0x0) {
LAB_0c82e7d8:
    func_0x0ca4ef40(3,0,_DAT_0c82e888,_DAT_0c82e884,_DAT_0c82e880,_DAT_0c82e87c);
    return 0;
  }
  if (param_2 != 0) {
    do {
      puVar2 = (ushort *)func_0x0c597628(param_3,puVar2);
      iVar4 = iVar4 + 1;
      if (puVar2 == (ushort *)0x0) goto LAB_0c82e7d8;
    } while (param_2 != iVar4);
  }
  if (((char)puVar2[10] != '\0') || (*(int *)(puVar2 + 0xe) != 0)) goto LAB_0c82e7f8;
  if (**(int **)(_DAT_0c82e88c + 0x48) == 0) {
    uVar3 = _DAT_0c82e894;
LAB_0c82e860:
    func_0x0ca4ef40(3,0,_DAT_0c82e888,_DAT_0c82e884,_DAT_0c82e898,uVar3);
    uVar3 = 0;
  }
  else {
    iVar4 = *_DAT_0c82e890;
    if (iVar4 == 0) {
      uVar3 = _DAT_0c82e89c;
      goto LAB_0c82e860;
    }
    uVar3 = (**(code **)(iVar4 + 0xb0))
                      (iVar4,**(int **)(_DAT_0c82e88c + 0x48),*(undefined1 *)(_DAT_0c82e88c + 0x4c),
                       *(undefined4 *)(puVar2 + 0xc));
  }
  *(undefined4 *)(puVar2 + 0xe) = uVar3;
LAB_0c82e7f8:
  *(ushort **)(iVar1 + 0x18) = puVar2;
  switch(*puVar2 >> 4) {
  case 0:
  case 2:
    func_0x0c82e360(iVar1,puVar2);
    break;
  case 1:
  case 3:
    func_0x0c82e494(iVar1,puVar2);
  }
  func_0x0c5974f0(iVar1);
  uVar3 = func_0x0c596fa0(iVar1);
  func_0x0c596248(iVar1,0x148,uVar3);
  return iVar1;
}


