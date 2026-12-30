// FUN_0c4dfe0e @ 0xc4dfe0e  (thumb)

void FUN_0c4dfe0e(undefined1 *param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)param_2[0x2c0];
  if (puVar2 != (undefined1 *)0x0) {
    puVar1 = param_1 + 0x4c;
    switch(*param_1) {
    case 4:
      FUN_0c4e54c0(puVar1,puVar2[0x2f0]);
      FUN_0c4e54b0(puVar1,1);
      FUN_0c4e5490(puVar1,puVar2 + 0x2f0);
      FUN_0c4e54a0(puVar1,puVar2 + 0x2f1);
      FUN_0c4e5458(puVar1,*(undefined4 *)(puVar2 + 0x330));
      FUN_0c4e54d0(puVar1,0);
      param_1[0x60] = puVar2[0x334];
      break;
    case 6:
      FUN_0c4e54c0(puVar1,puVar2[0xf8]);
      FUN_0c4e54b0(puVar1,2);
      FUN_0c4e5490(puVar1,puVar2 + 0xf8);
      FUN_0c4e54a0(puVar1,puVar2 + 0xfa);
      FUN_0c4e5458(puVar1,*(undefined4 *)(puVar2 + 0x174));
      FUN_0c4e54d0(puVar1,3);
      break;
    case 7:
      FUN_0c4e54c0(puVar1,*puVar2);
      FUN_0c4e54b0(puVar1,4);
      FUN_0c4e5490(puVar1,puVar2);
      FUN_0c4e54a0(puVar1,puVar2 + 4);
      FUN_0c4e5458(puVar1,*(undefined4 *)(puVar2 + 0xf4));
      FUN_0c4e54d0(puVar1,6);
      break;
    case 8:
      FUN_0c4e54c0(puVar1,puVar2[0x270]);
      FUN_0c4e54b0(puVar1,2);
      FUN_0c4e5490(puVar1,puVar2 + 0x270);
      FUN_0c4e54a0(puVar1,puVar2 + 0x272);
      FUN_0c4e5458(puVar1,*(undefined4 *)(puVar2 + 0x2ec));
      FUN_0c4e54d0(puVar1,2);
      break;
    case 9:
      FUN_0c130d20(6,0x2cbba430,0x2cbb0238,0x2cd2a844,*param_2);
      FUN_0c4e54c0(puVar1,puVar2[0x4b8]);
      FUN_0c4e54b0(puVar1,2);
      FUN_0c4e5490(puVar1,puVar2 + 0x4b8);
      FUN_0c4e54a0(puVar1,puVar2 + 0x4ba);
      FUN_0c4e5458(puVar1,*(undefined4 *)(puVar2 + 0x534));
      FUN_0c4e54d0(puVar1,2);
      break;
    case 10:
      FUN_0c130d20(6,0x2cbba464,0x2cbb0238,0x2cd2a844,*param_2);
      FUN_0c4e54c0(puVar1,puVar2[0x538]);
      FUN_0c4e54b0(puVar1,2);
      FUN_0c4e5490(puVar1,puVar2 + 0x538);
      FUN_0c4e54a0(puVar1,puVar2 + 0x53a);
      FUN_0c4e5458(puVar1,*(undefined4 *)(puVar2 + 0x5b4));
      FUN_0c4e54d0(puVar1,2);
      break;
    case 0xb:
      FUN_0c130d20(6,0x2cbba49c,0x2cbb0238,0x2cd2a844,*param_2);
      FUN_0c4e54c0(puVar1,puVar2[0x5b8]);
      FUN_0c4e54b0(puVar1,2);
      FUN_0c4e5490(puVar1,puVar2 + 0x5b8);
      FUN_0c4e54a0(puVar1,puVar2 + 0x5ba);
      FUN_0c4e5458(puVar1,*(undefined4 *)(puVar2 + 0x634));
      FUN_0c4e54d0(puVar1,2);
      break;
    case 0xc:
      FUN_0c4e54c0(puVar1,puVar2[0x178]);
      FUN_0c4e54b0(puVar1,4);
      FUN_0c4e5490(puVar1,puVar2 + 0x178);
      FUN_0c4e54a0(puVar1,puVar2 + 0x17c);
      FUN_0c4e5458(puVar1,*(undefined4 *)(puVar2 + 0x26c));
      FUN_0c4e54d0(puVar1,6);
    }
  }
  return;
}


