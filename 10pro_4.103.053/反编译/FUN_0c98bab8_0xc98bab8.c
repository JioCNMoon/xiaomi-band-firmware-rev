// FUN_0c98bab8 @ 0xc98bab8  (thumb)

undefined4 FUN_0c98bab8(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(0xa8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_0c27b8c0();
    *puVar1 = uVar2;
    FUN_0c27ac34(uVar2,puVar1);
    iVar3 = FUN_0c281114(*puVar1,puVar1 + 1,0xc98926d);
    if (iVar3 == 0) {
      *(undefined1 *)(puVar1 + 0x1e) = 0;
      *(undefined1 *)(puVar1 + 0x26) = 0xff;
      FUN_0c279918(puVar1 + 0x1f);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccf14dc,iVar3);
    FUN_0ca57f88(puVar1);
  }
  return 0xffffffff;
}


