// FUN_0c4ad11e @ 0xc4ad11e  (thumb)

void FUN_0c4ad11e(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool in_ZR;
  bool in_CY;
  
  uVar2 = param_1 >> 4;
  uVar3 = param_1 & 0xf;
  if (!in_CY || in_ZR) goto LAB_0c4ad13e;
  func_0x0c434630(0x11,0x2c7abdd8,uVar2,param_4,param_1,param_2);
  uVar1 = 0x3be;
  uVar2 = 0x2c7abded;
  while( true ) {
    while( true ) {
      param_1 = FUN_0c064b8a(0x2c7ac087,uVar1);
LAB_0c4ad13e:
      if ((param_1 & 8) == 0) break;
      func_0x0c434630(0x12,0x2c7abe05);
      uVar1 = 0x3bf;
      uVar2 = 0x2c7abe1c;
    }
    iVar4 = uVar2 * 8 + 0x200eaa14;
    if (*(char *)(iVar4 + uVar3) != '\0') break;
    func_0x0c434630(0x12,0x2c7abf6e);
    uVar1 = 0x3c0;
    uVar2 = 0x2c7abf94;
  }
  FUN_0c4ace9c();
  func_0x0c4349d0();
  *(undefined1 *)(iVar4 + uVar3) = 0;
  iVar4 = *(int *)(uVar2 * 4 + 0x2c7ac0f0);
  *(uint *)(iVar4 + 0x30) = *(uint *)(iVar4 + 0x30) & ~(0x1000 << uVar3 & 0xff000U);
  (*(code *)0x27f367)();
  return;
}


