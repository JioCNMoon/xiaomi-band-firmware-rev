//  @ 0xc19646a  (thumb)

void FUN_0c19646a(int *param_1,undefined1 *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_r6;
  undefined4 uVar5;
  undefined4 uStack_18;
  
  *(undefined1 *)(param_1 + 0x2e) = param_4;
  *(undefined1 *)(param_1 + 0x16) = 1;
  func_0x0c4349f0(param_1 + 0x18,param_2 + 8,0x58);
  uVar4 = (uint)(byte)param_2[10];
  if (uVar4 == 3) {
    iVar1 = func_0x0c441070(0x2c673004);
    param_1[9] = iVar1;
    FUN_0c18795c(param_1,0x2c674cb8,0,0,0);
    if ((*(short *)(param_2 + 8) == 0x32a) || (*(short *)(param_2 + 8) == 0x32c)) {
      FUN_0c18795c(param_1,0x2c5eba9c,100,100000,0);
      FUN_0c18795c(param_1,0x2c5ebaec,100,100000,0);
      on_reminder_destroy(param_1,1);
      func_0x0c06b0e8(6,0x2c673d35,0x2c670e35,0x2c6730f8);
    }
    if ((param_2[0x49] == '\x01') &&
       ((uVar4 = (uint)*(ushort *)(param_2 + 8), uVar4 - 1 < 3 || (uVar4 == 6)))) {
      func_0x0c06b0e8(6,0x2c673d48,0x2c670e35,0x2c6730f8,1,uVar4);
      FUN_0c18795c(param_1,0x2c674ca8,0,0,0);
    }
    uRam200be44e = *(undefined2 *)(param_2 + 8);
    uRam200a1a94 = 0;
    uRam200a1a95 = 2;
    FUN_0c187aaa(0x2c673004,param_1[9],param_1 + 0x16);
LAB_0c196538:
    return;
  }
  iVar1 = uVar4 - 2;
  switch(iVar1) {
  case 1:
  case 2:
  case 5:
  case 6:
  case 8:
  case 10:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    func_0x0c46aa64();
    func_0x0c20ffb8();
    if (*param_1 != 0) {
      func_0x0c210abc();
      func_0x0c1bafe2(*(undefined4 *)(*param_1 + 8),6,0xfffffffa,0xfffffffc);
      if (cRam200b9718 == '\0') {
code_r0x0c216566:
        iRam200b971c = func_0x0c0e10b8();
      }
      else if (cRam200b9718 == '\x02') {
        iVar1 = func_0x0c0e10b8();
        iRam200b971c = (iRam200b971c - iRam200b9720) + iVar1;
      }
      else if (cRam200b9718 == '\x01') goto code_r0x0c216566;
      cRam200b9718 = '\x01';
      iRam200b9720 = 0;
      *(byte *)(*(int *)(*param_1 + 0x24) + 0x14) =
           *(byte *)(*(int *)(*param_1 + 0x24) + 0x14) & 0xfe;
      func_0x0c1d86bc();
      goto code_r0x0c216584;
    }
    uVar2 = 0x2c6996e6;
    goto code_r0x0c21650a;
  case 3:
    if (*(undefined **)(uVar4 + 0xe) == &UNK_0c19654c) {
      func_0x0c20ffb8();
      if (*param_1 == 0) {
        func_0x0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c699699);
      }
      else {
        iVar1 = func_0x0c0e10b8();
        iRam200b9720 = iVar1 - iRam200b9720;
        cRam200b9718 = '\x02';
        func_0x0c21083c();
      }
      func_0x0c210bc0();
      return;
    }
    if (*(undefined **)(uVar4 + 0x12) != &UNK_0c19654c) {
      uVar2 = 0x2c69974e;
      uVar5 = 0x2c698dfa;
      goto code_r0x0c21650e;
    }
    func_0x0c2eeeb0(0x200000);
  case 4:
    if (*param_1 == 0) {
      uVar2 = 0x2c699635;
code_r0x0c21650a:
      uVar5 = 0x2c697c42;
code_r0x0c21650e:
      func_0x0c06b0e8(3,uVar5,0x2c697b8a,uVar2);
      return;
    }
    iVar1 = *(int *)(*param_1 + 0x24);
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
    func_0x0c20ffb8();
    func_0x0c210bc0();
    uVar4 = *(uint *)(*param_1 + 0x30);
    uVar3 = *(uint *)(*param_1 + 0x34);
    if (uVar3 != 0 || uVar3 < (5 < uVar4)) {
      func_0x0c3b5ab4(uVar4,uVar3,&UNK_0c290e11,uVar3 - (5 >= uVar4));
    }
    if (*(int *)(*param_1 + 0x18) != 0) {
      func_0x0c1bba44(*(int *)(*param_1 + 0x18),1);
    }
    unaff_r6 = 0;
    iVar1 = *param_1;
    *(undefined1 *)(iVar1 + 0x39) = 0;
    func_0x0c1bba44(*(undefined4 *)(iVar1 + 0x10),1);
    iVar1 = *param_1;
  case 0:
  case 7:
    func_0x0c1bba44(*(undefined4 *)(iVar1 + 0xc),1);
    func_0x0c1bef78(*(undefined4 *)(*param_1 + 0xc),0x80);
    func_0x0c1bba44(*(undefined4 *)(*param_1 + 0x14),1);
    func_0x0c1bafe2(*(undefined4 *)(*param_1 + 8),5,unaff_r6,0xfffffffc);
    func_0x0c1bbaba(*(undefined4 *)(*param_1 + 8),1);
    param_2 = (undefined1 *)0x200b9718;
    func_0x0c1bef78(*(undefined4 *)(*param_1 + 8),0x80);
    if (cRam200ba080 != '\0') {
      cRam200ba080 = (char)unaff_r6;
      func_0x0c1c2f4a(*(undefined4 *)(*param_1 + 8),0xff,unaff_r6);
    }
    unaff_r6 = 0;
    uStack_18 = 0;
    func_0x0c1ba740(0x200ba070,&uStack_18,0x10);
    func_0x0c21079c();
    iVar1 = *param_1;
  case 9:
  case 0xb:
  case 0x14:
  case 0x15:
    *(char *)(iVar1 + 0x38) = (char)unaff_r6;
    if (*(int *)(iVar1 + 0x1c) != 0) {
      func_0x0c2eee14(*(int *)(iVar1 + 0x1c),0x200caba4,0xff,unaff_r6);
    }
    func_0x0c1c2faa(*(undefined4 *)(*param_1 + 0x1c),0);
    uVar5 = *(undefined4 *)(*param_1 + 0x1c);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar5,uVar2,0);
    if (param_2[0xc] == '\0') {
      uVar2 = 0xb7;
    }
    else {
      uVar2 = 0x3e;
    }
    func_0x0c1bafe2(*(undefined4 *)(*param_1 + 0x1c),2,0,uVar2);
    func_0x0c1e4450(*(undefined4 *)(*param_1 + 0x1c),0x2c698dc6,0,0,0);
    *param_2 = 0;
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 4);
    param_2[0xc] = 0;
code_r0x0c216584:
    func_0x0c21083c();
    return;
  default:
    goto LAB_0c196538;
  }
}


