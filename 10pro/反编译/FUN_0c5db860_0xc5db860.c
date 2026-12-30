// FUN_0c5db860 @ 0xc5db860  (thumb)

void FUN_0c5db860(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_30;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c8ce8(param_1);
  if ((iVar2 != 0) && (iVar1 == 7)) {
    switch(**(undefined1 **)(iVar2 + 0x18)) {
    case 0:
      FUN_0c9f4dec(4,0x201233b0,0);
      break;
    case 1:
      FUN_0c9f4dec(5,0x201233b0,0);
      break;
    case 2:
      FUN_0c9f4dec(0,0x201233b0);
      break;
    case 3:
      FUN_0c9f4dec(1,0x201233b0,0);
      break;
    case 4:
      FUN_0c5dd17c(uRam201234fe);
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x52000a;
      puStack_30 = &UNK_0c69b0ad;
      (*pcRam200eb6e4)(auStack_3c);
    }
  }
  return;
}


