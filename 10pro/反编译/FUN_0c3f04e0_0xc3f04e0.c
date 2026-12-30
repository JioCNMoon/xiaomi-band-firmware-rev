// FUN_0c3f04e0 @ 0xc3f04e0  (thumb)

undefined4 * FUN_0c3f04e0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  switch(param_1) {
  case 0:
    puVar1 = (undefined4 *)FUN_0c689664(0x18);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = 0;
      *puVar1 = 0x2cd1832c;
      puVar1[1] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
    }
    *(undefined1 *)(puVar1 + 5) = 0xb;
    return puVar1;
  case 1:
    puVar1 = (undefined4 *)FUN_0c689664(0x18);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = 0;
      *puVar1 = 0x2cd1832c;
      puVar1[1] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
    }
    *(undefined1 *)(puVar1 + 5) = 10;
    return puVar1;
  case 2:
    puVar1 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = 0x2cd18308;
code_r0x0c3f0508:
      *puVar1 = uVar2;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      return puVar1;
    }
    break;
  default:
    puVar1 = (undefined4 *)0x0;
    break;
  case 7:
    puVar1 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = 0x2cd182c0;
      goto code_r0x0c3f0508;
    }
    break;
  case 9:
    puVar1 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = 0x2cd18278;
      goto code_r0x0c3f0508;
    }
  }
  return puVar1;
}


