// FUN_0c0f1a78 @ 0xc0f1a78  (thumb)

void FUN_0c0f1a78(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  
  FUN_0c06b0e8(param_1,0x2c647a71);
  *(undefined1 *)(unaff_r5 + 0x35) = 1;
  if (*(code **)(unaff_r5 + 0x40) != (code *)0x0) {
    (**(code **)(unaff_r5 + 0x40))(*(undefined4 *)(unaff_r4 + 0x2c));
  }
  iVar2 = 0;
  do {
    if ((int)(uint)*(byte *)(*(int *)(unaff_r4 + 0x2c) + 0x58) <= iVar2) {
      FUN_0c0f0128(unaff_r4 + 0xc,6);
      return;
    }
    iVar3 = iVar2 * 0x18 + *(int *)(*(int *)(unaff_r4 + 0x2c) + 0x5c);
    for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(iVar3 + 0x10); iVar4 = iVar4 + 1) {
      iVar1 = iVar4 * 0x44 + *(int *)(iVar3 + 0x14);
      if ((*(char *)(iVar1 + 0x34) != '\0') && (*(char *)(iVar1 + 0x35) == '\0')) {
        return;
      }
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


