// FUN_0c9f5fac @ 0xc9f5fac  (thumb)

void FUN_0c9f5fac(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  byte *unaff_r4;
  ushort *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  int iStack00000010;
  
  do {
    iStack00000010 = *(int *)(unaff_r4 + 0x78);
    uStack0000000c = *(uint *)(unaff_r4 + 0x7c);
    uStack00000004 = *(undefined4 *)(unaff_r4 + 8);
    uStack00000000 = *(undefined4 *)(unaff_r4 + 4);
    uStack00000008 = param_3;
    FUN_0c130d20(6,0x2ccbc8fc);
    while( true ) {
      uVar1 = *unaff_r5;
      unaff_r8 = unaff_r8 + 1;
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 0x84;
      iVar2 = iRam200eb95c;
      if ((int)(uint)uVar1 <= unaff_r8) {
        do {
          if (iVar2 == 0x200eb958) {
            return;
          }
          while (*(code **)(iVar2 + 0x48) == (code *)0x0) {
            iVar2 = *(int *)(iVar2 + 4);
            if (iVar2 == 0x200eb958) {
              return;
            }
          }
          (**(code **)(iVar2 + 0x48))(uRam20141111,0x200eb970);
          iVar2 = *(int *)(iVar2 + 4);
        } while( true );
      }
      param_3 = (uint)*(byte *)(*(int *)(unaff_r5 + 2) + *(int *)(unaff_r7 + 4));
      unaff_r4 = (byte *)(*(int *)(unaff_r5 + 2) + *(int *)(unaff_r7 + 4));
      if (param_3 == 8) break;
      func_0x0ca00c08(unaff_r7 + 8,0,0x220);
      FUN_0c9f5838(unaff_r7 + 8,unaff_r4);
      FUN_0c9f528c();
      if (*(char *)(unaff_r7 + 0x10a) == '\b') {
        iStack00000010 = unaff_r7 + 0x1e4;
        uStack0000000c = *(uint *)(unaff_r4 + 0x7c);
        uStack00000008 = (uint)*unaff_r4;
        uStack00000004 = *(undefined4 *)(unaff_r4 + 8);
        uStack00000000 = *(undefined4 *)(unaff_r4 + 4);
        FUN_0c130d20(6,0x2ccbc938);
        iVar2 = FUN_0c9f555c(unaff_r7 + 0x1e4);
        if (iVar2 == 0) {
          FUN_0c9f4d04(unaff_r7 + 8);
        }
      }
      else {
        iStack00000010 = *(int *)(unaff_r4 + 0x7c);
        uStack0000000c = (uint)*unaff_r4;
        uStack00000008 = *(uint *)(unaff_r4 + 0x80);
        uStack00000004 = *(undefined4 *)(unaff_r4 + 8);
        uStack00000000 = *(undefined4 *)(unaff_r4 + 4);
        FUN_0c130d20(6,0x2ccbc83c);
      }
    }
  } while( true );
}


