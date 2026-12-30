// FUN_0c6f2030 @ 0xc6f2030  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c6f2030(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4,
                 undefined1 param_5)

{
  uint uVar1;
  
  FUN_0c6f2da4(0x2cd8b228,0x2cd8b180,0x2cd8b174,0x2cd8b394,0x58);
  uVar1 = (uint)param_4;
  if ((uVar1 != 0xff) && (uVar1 < 0x100)) {
    if (uVar1 < 0xf) {
      if (uVar1 != 0) {
        switch(uVar1) {
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
          FUN_0c7b2054(1,0x2cc8cb98,&UNK_0c6f2070,0x1d,0x2cc8cc98,&UNK_0c6f2070);
          return;
        case 4:
        case 7:
        case 8:
        case 9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 10:
        case 0xb:
          FUN_0c7b2054(1,0x2cc8cb98,0x2cc8ccc4,0x22,0x2cc8cc98,0x2cc8ccc4);
        case 0xc:
        case 0xd:
        case 0xe:
          return;
        }
      }
    }
    else if (uVar1 == 0x80) {
      FUN_0c6f2da4(0x2cd8b228,0x2cd8b180,0x2cd8b174,0x2cd8b394,0x61);
      flex_direction(param_2,param_3,param_4,param_5);
    }
  }
  return;
}


