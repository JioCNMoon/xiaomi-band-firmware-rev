// FUN_0c529f70 @ 0xc529f70  (thumb)

void FUN_0c529f70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uStack00000090;
  undefined4 uStack000001c0;
  
  uStack00000090 = param_4;
  uStack000001c0 = param_3;
  FUN_0c130d20(6,0x2cbc9344,0x2cb988f8,0x2cd2e4b4);
  if ((param_1 != 0) && (*(int *)(param_1 + 4) == 0x2ccdb900)) {
    iVar2 = *(int *)(param_1 + 0x18);
    FUN_0c130d20(6,0x2cbc9378,0x2cb891ac,0x2cd2e4b4,*(undefined1 *)(iVar2 + 8));
    cVar1 = *(char *)(iVar2 + 8);
    if ((cVar1 == '\x01') || (cVar1 == '\0')) {
      cRam20119430 = cVar1;
    }
  }
  return;
}


