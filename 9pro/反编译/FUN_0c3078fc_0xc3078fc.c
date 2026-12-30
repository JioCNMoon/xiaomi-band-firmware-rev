// FUN_0c3078fc @ 0xc3078fc  (thumb)

undefined4 FUN_0c3078fc(uint param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  undefined8 uVar4;
  
  FUN_0c3029d4();
  if (param_1 < 100) {
    iVar3 = param_1 * 4 + 0x200d4990;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = FUN_0c30771c(param_1);
  uVar4 = setMode(param_1,uVar1);
  pbVar2 = (byte *)((ulonglong)uVar4 >> 0x20);
  if (((iVar3 == 0) || ((int)uVar4 == 0)) || (pbVar2 == (byte *)0x0)) {
    FUN_0c2ff1ae(0xfffffff7);
    uVar1 = 0xffffffff;
  }
  else {
    if (-1 < (int)((uint)*pbVar2 << 0x1f)) {
      setting_render_sub_page_title((int)uVar4,1);
    }
    FUN_0c46a73c(param_1);
    uVar1 = 0;
  }
  FUN_0c302580();
  return uVar1;
}


