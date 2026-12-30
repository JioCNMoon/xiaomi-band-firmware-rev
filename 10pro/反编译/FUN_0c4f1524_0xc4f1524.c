// FUN_0c4f1524 @ 0xc4f1524  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c4f1524(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  uint unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  undefined2 *unaff_r7;
  int iVar4;
  bool bVar5;
  undefined2 auStack_2c [4];
  
  uVar2 = SUB42(&stack0x0000007c,0);
  if (unaff_r4 == 0xb7) {
LAB_0c4f1550:
    unaff_r4 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(unaff_r4,0x2cbbd328);
    param_4 = 0xff;
    param_2 = unaff_r5 + -0x16;
    unaff_r7[2] = 0xffff;
LAB_0c4f1568:
    *(undefined1 *)(unaff_r7 + 3) = param_4;
    switch(param_2) {
    case 0:
    case 1:
    case 0xb:
      unaff_r7[2] = 0x2c20;
      *(undefined1 *)(unaff_r7 + 3) = 0xe5;
    default:
      uVar3 = 0;
      break;
    case 6:
    case 7:
    case 0x19:
      uVar3 = 0x28;
      unaff_r7[2] = 0x2c20;
      *(undefined1 *)(unaff_r7 + 3) = 0xe5;
      break;
    case 8:
      uVar2 = 0xe909;
      goto LAB_0c4f15e4;
    case 0x1c:
      unaff_r7[2] = 0x2c20;
      *(undefined1 *)(unaff_r7 + 3) = 0xe5;
      goto LAB_0c4f15dc;
    }
  }
  else {
    bVar5 = unaff_r4 == 0xbb;
    do {
      if (bVar5) {
        func_0x0c4c9188();
        if (cRam201170f0 != '\0') {
          iVar4 = *(int *)(unaff_r4 + 0xc);
          if (iVar4 == 0) {
            *unaff_r7 = 0x7af7;
            *(undefined1 *)(unaff_r7 + 1) = 0x27;
            func_0x0c4c8cb8();
            func_0x0c4c83f8();
          }
          else {
            unaff_r7[2] = *(undefined2 *)(unaff_r4 + 0xc);
            *(char *)(unaff_r7 + 3) = (char)((uint)iVar4 >> 0x10);
            func_0x0c4c8cb8();
          }
          cRam201170f0 = '\0';
        }
        FUN_0c988688();
        uVar1 = func_0x0c4c83f0();
        return uVar1;
      }
      bVar5 = false;
    } while (0xba < unaff_r4);
    if (unaff_r4 != 0xbb) {
      param_1 = 0x10;
      if (0xba < unaff_r4) {
        if (0xba < unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        unaff_r7 = auStack_2c;
        unaff_r5 = param_2;
        goto LAB_0c4f1550;
      }
      goto LAB_0c4f1568;
    }
LAB_0c4f15e4:
    unaff_r7[2] = uVar2;
    *(undefined1 *)(unaff_r7 + 3) = 0;
LAB_0c4f15dc:
    uVar3 = 0xc;
  }
  func_0x0c4c85c8(unaff_r4,*(undefined4 *)(unaff_r7 + 2),0);
  func_0x0c4c7d08(unaff_r4,0xff,0);
  func_0x0c4c9188(unaff_r4,2,0,uVar3);
  return unaff_r4;
}


