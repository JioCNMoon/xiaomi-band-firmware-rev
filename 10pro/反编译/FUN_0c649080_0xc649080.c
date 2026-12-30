// FUN_0c649080 @ 0xc649080  (thumb)

void FUN_0c649080(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r6;
  undefined1 auStack_30 [12];
  char acStack_24 [4];
  uint uStack_20;
  
  if (param_1 == 0) {
    register0x00000054 = (BADSPACEBASE *)auStack_30;
    unaff_r6 = (undefined4 *)0x0;
    uStack_20 = (uint)*(byte *)(param_3 + 6);
  }
  while( true ) {
    uVar3 = *unaff_r6;
    *(undefined1 *)((int)register0x00000054 + 0xf) = 0;
    FUN_0c22981c(uVar3,(int)register0x00000054 + 0xf);
    if (*(char *)((int)register0x00000054 + 0xf) == '\0') break;
    uVar2 = (uint)uRam2cdc30c4;
    uVar1 = FUN_0c2297c4(uVar3,(uint *)((int)register0x00000054 + 0xc),uVar2);
    if (uVar1 == uVar2) {
      switch((uint)(byte)*(uint *)((int)register0x00000054 + 0xc)) {
      case 1:
        FUN_0c130d20(6,0x2cc13a0c,0x2cb9da58,0x2cd4a35c);
        FUN_0c64b14c();
        break;
      case 2:
      case 7:
        FUN_0c130d20(6,0x2cc13a40,0x2cb9da58,0x2cd4a35c);
        FUN_0c641900();
        break;
      case 3:
      case 6:
        FUN_0c130d20(6,0x2cc13a68,0x2cb9da58,0x2cd4a35c);
        FUN_0c64199c();
        break;
      default:
        *(uint *)register0x00000054 = (uint)(byte)*(uint *)((int)register0x00000054 + 0xc);
        FUN_0c130d20(3,0x2cc13ad0,0x2cb9da58,0x2cd4a35c);
        break;
      case 8:
        FUN_0c130d20(6,0x2cc13a88,0x2cb9da58,0x2cd4a35c);
        FUN_0c64691c();
        break;
      case 9:
        FUN_0c130d20(6,0x2cc13aac,0x2cb9da58,0x2cd4a35c);
        FUN_0c646994();
      }
    }
    else {
      FUN_0c130d20(3,0x2cb87994,0x2cb9da58,0x2cd4a35c);
    }
  }
  return;
}


