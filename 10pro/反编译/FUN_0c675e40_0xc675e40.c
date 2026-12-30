// FUN_0c675e40 @ 0xc675e40  (thumb)

void FUN_0c675e40(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r7;
  
code_r0x0c675e40:
  FUN_0c130d20(param_1,param_2);
  render_arc(unaff_r7[2]);
  do {
    while( true ) {
      uVar1 = *(undefined4 *)(unaff_r4 + 0x20);
      *unaff_r7 = 0xff;
      iVar2 = FUN_0c1445d0(uVar1,unaff_r7 + 1,0xc);
      if (iVar2 != -1) break;
      FUN_0c1245bc();
      FUN_0c130d20(7,0x2cc19fa8,0x2cd523f8,0x151);
      FUN_0c130d20(3,0x2cc1a57c);
    }
    switch(*(undefined1 *)(unaff_r7 + 1)) {
    case 1:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c6786fc(unaff_r7[2]);
      break;
    case 2:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c677c44(unaff_r7[2],0);
      break;
    case 3:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c6781a8(unaff_r7[2]);
      break;
    case 4:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c677c44(unaff_r7[2],1);
      break;
    case 5:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67c41c(unaff_r7[2]);
      break;
    default:
      FUN_0c130d20(6);
      break;
    case 7:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c679d7c(unaff_r7[2]);
      break;
    case 8:
      goto code_r0x0c675e38;
    case 9:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67936c(unaff_r7[2],0);
      break;
    case 0xb:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67b198();
      break;
    case 0xc:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67b1b4();
      break;
    case 0xd:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67af0c(unaff_r7[2]);
      break;
    case 0xe:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c679b88();
      break;
    case 0x10:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67b210(unaff_r7[2]);
      break;
    case 0x11:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c679af8(unaff_r7[2]);
      break;
    case 0x12:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c679d1c(unaff_r7[2]);
      break;
    case 0x13:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c679d6c(unaff_r7[2]);
      break;
    case 0x15:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c679dcc(0xb4);
      break;
    case 0x16:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c679e7c();
      break;
    case 0x17:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67a054(unaff_r7[2]);
      break;
    case 0x19:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c678cd8(unaff_r7[2]);
      break;
    case 0x1a:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67a200(unaff_r7[2]);
      break;
    case 0x1b:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c679d60(unaff_r7[2]);
      break;
    case 0x1c:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c679d4c(unaff_r7[2]);
      break;
    case 0x1d:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c679b38();
      break;
    case 0x1e:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67c228();
      break;
    case 0x1f:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67a280(unaff_r7[2]);
      break;
    case 0x20:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67ca84(unaff_r7[2]);
      break;
    case 0x23:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67b5a0(unaff_r7[2]);
      break;
    case 0x24:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67b8b0(unaff_r7[2]);
      break;
    case 0x25:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67ba1c(unaff_r7[2]);
      break;
    case 0x26:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67bc80(unaff_r7[2]);
      break;
    case 0x27:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67be60(unaff_r7[2]);
      break;
    case 0x28:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67c168(unaff_r7[2]);
      break;
    case 0x29:
      FUN_0c130d20(4,0x2cc19d84);
      FUN_0c67c020(unaff_r7[2]);
    }
  } while( true );
code_r0x0c675e38:
  param_1 = 4;
  param_2 = 0x2cc19d84;
  goto code_r0x0c675e40;
}


