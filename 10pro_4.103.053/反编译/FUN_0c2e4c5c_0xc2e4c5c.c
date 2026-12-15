// FUN_0c2e4c5c @ 0xc2e4c5c  (thumb)

void FUN_0c2e4c5c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *unaff_r4;
  
  do {
    pbVar2 = param_4 + 1;
    if (unaff_r4 <= param_4) {
FUN_0c2e4c64:
      param_2[3] = 3;
      return;
    }
    *param_2 = pbVar2;
    bVar1 = *param_4;
    if (bVar1 == 0x20) {
FUN_0c2e4bfe:
      return;
    }
    param_4 = pbVar2;
    if (bVar1 < 0x1b) {
      if (8 < bVar1) {
        switch(bVar1) {
        case 9:
          goto FUN_0c2e4bfe;
        case 10:
        case 0xd:
          param_2[3] = 2;
          return;
        case 0x1a:
          goto FUN_0c2e4c64;
        }
      }
    }
    else if (bVar1 == 0x3b) {
      param_2[3] = 1;
      return;
    }
  } while( true );
}


