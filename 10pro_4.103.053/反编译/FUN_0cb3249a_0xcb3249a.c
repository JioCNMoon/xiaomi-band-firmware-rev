// FUN_0cb3249a @ 0xcb3249a  (thumb)

void FUN_0cb3249a(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  uint in_stack_00000014;
  
code_r0x0cb3249a:
  iVar1 = FUN_0cb31a50();
  do {
    if ((iVar1 == 0) || (in_stack_00000014 <= (uint)unaff_r4[6])) {
      (*(code *)((undefined4 *)*unaff_r4)[1])(*(undefined4 *)*unaff_r4,2,0x2ce98d3c,0x2cd19a04);
      if (unaff_r4[2] == 0) {
        iVar1 = unaff_r4[7];
        if (iVar1 != 0) {
          in_stack_00000010 = in_stack_00000010 + iVar1;
          in_stack_00000014 = in_stack_00000014 - iVar1;
          unaff_r4[6] = unaff_r4[6] - iVar1;
          unaff_r4[8] = unaff_r4[8] - iVar1;
          unaff_r4[10] = unaff_r4[10] - iVar1;
          unaff_r4[0xc] = unaff_r4[0xc] - iVar1;
          unaff_r4[7] = 0;
        }
        if ((in_stack_00000014 != 0) &&
           (iVar1 = FUN_0cb326a2(*unaff_r4,&stack0x00000010,unaff_r4 + 1), iVar1 == 0)) {
          (*(code *)((undefined4 *)*unaff_r4)[1])(*(undefined4 *)*unaff_r4,4,0x2ce98d3c,0x2cd19a4c);
          in_stack_00000008 = uRam2ce98df0;
          in_stack_0000000c = uRam2ce98df4;
          (*(code *)unaff_r4[0xf])(unaff_r4[0xe],&stack0x00000008);
          *(undefined1 *)(unaff_r4 + 4) = 0;
          return;
        }
      }
      else if (unaff_r4[7] != 0) {
        iVar1 = FUN_0cb3270a(*unaff_r4,unaff_r4 + 1);
        if (iVar1 == 0) {
          (*(code *)((undefined4 *)*unaff_r4)[1])(*(undefined4 *)*unaff_r4,4,0x2ce98d3c,0x2cd19a20);
          in_stack_00000008 = uRam2ce98de8;
          in_stack_0000000c = uRam2ce98dec;
          (*(code *)unaff_r4[0xf])(unaff_r4[0xe],&stack0x00000008);
          *(undefined1 *)(unaff_r4 + 4) = 0;
          return;
        }
        iVar1 = unaff_r4[7];
        unaff_r4[6] = unaff_r4[6] - iVar1;
        unaff_r4[8] = unaff_r4[8] - iVar1;
        unaff_r4[10] = unaff_r4[10] - iVar1;
        unaff_r4[0xc] = unaff_r4[0xc] - iVar1;
        unaff_r4[7] = 0;
      }
      if (unaff_r4[2] != 0) {
        (*(code *)((undefined4 *)*unaff_r4)[1])(*(undefined4 *)*unaff_r4,2,0x2ce98d3c,0x2cd19a78);
      }
      return;
    }
    switch(*(undefined1 *)(unaff_r4 + 4)) {
    case 1:
      iVar1 = FUN_0cb316cc();
      break;
    case 2:
      iVar1 = FUN_0cb318c0();
      break;
    case 3:
      goto code_r0x0cb3249a;
    case 4:
      iVar1 = FUN_0cb31bf4();
      break;
    case 5:
      iVar1 = FUN_0cb31ec8();
      break;
    case 6:
      iVar1 = FUN_0cb31ff8();
      break;
    case 7:
      iVar1 = FUN_0cb32078();
      break;
    case 8:
      iVar1 = FUN_0cb3227c();
      break;
    default:
      unaff_r4[6] = in_stack_00000014;
      unaff_r4[7] = in_stack_00000014;
      iVar1 = 0;
    }
  } while( true );
}


