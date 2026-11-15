//  @ 0xc237042  (thumb)

void FUN_0c237042(void)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  uint uVar4;
  uint unaff_r5;
  short unaff_r6;
  undefined4 *unaff_r8;
  
code_r0x0c237042:
  uVar1 = unaff_r8[4];
  puVar3 = unaff_r4;
  uVar4 = unaff_r5;
  sVar2 = unaff_r6;
  do {
    while( true ) {
      func_0x0c1c2f7a(uVar1);
      func_0x0c1c2e8a(puVar3[-1],0x2b,0);
      func_0x0c1c2e8a(puVar3[-1],0x2b,0x66,0x20);
      unaff_r5 = uVar4 + 1;
      func_0x0c1c1158(puVar3[-1],&UNK_0c2be2c3,7,uVar4);
      unaff_r6 = sVar2 + 0x8c;
      if (unaff_r5 == 6) {
        return;
      }
      uVar1 = func_0x0c1bf09c();
      unaff_r4 = puVar3 + 1;
      *puVar3 = uVar1;
      func_0x0c1baf58(uVar1,0x78);
      if (unaff_r5 < 2) {
        uVar1 = *puVar3;
        sVar2 = unaff_r6;
      }
      else {
        if ((unaff_r5 & 0xff) < 4) {
          sVar2 = sVar2 + -0x8c;
        }
        else {
          sVar2 = sVar2 + -0x1a4;
        }
        uVar1 = *puVar3;
      }
      func_0x0c1bafe2(uVar1,1,(int)sVar2);
      func_0x0c1c309a(*puVar3,0x7fff,0);
      func_0x0c1f0074(*puVar3,0);
      func_0x0c1bbaba(*puVar3,0x10);
      func_0x0c1bbaba(*puVar3,0x2000);
      func_0x0c1c2f4a(*puVar3,0x19,0);
      func_0x0c1c2f3a(*puVar3,0xffffffff,0);
      func_0x0c1c2faa(*puVar3,0);
      puVar3 = unaff_r4;
      uVar4 = unaff_r5;
      sVar2 = unaff_r6;
      if (unaff_r5 != 0) break;
      uVar1 = *unaff_r8;
    }
    switch(unaff_r5 & 0xff) {
    case 1:
      uVar1 = unaff_r8[1];
      break;
    case 2:
      uVar1 = unaff_r8[2];
      break;
    case 3:
      uVar1 = unaff_r8[3];
      break;
    case 4:
      goto code_r0x0c237040;
    default:
      uVar1 = unaff_r8[5];
    }
  } while( true );
code_r0x0c237040:
  goto code_r0x0c237042;
}


