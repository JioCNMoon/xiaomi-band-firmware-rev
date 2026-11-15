//  @ 0xc2165a4  (thumb)

void FUN_0c2165a4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *unaff_r4;
  undefined4 *unaff_r7;
  
  if (*(int *)(param_4 + 0x10) == param_3) {
    FUN_0c20ffb8();
    if (*unaff_r4 == 0) {
      func_0x0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c699699);
    }
    else {
      iVar1 = func_0x0c0e10b8();
      iRam200b9720 = iVar1 - iRam200b9720;
      uRam200b9718 = 2;
      FUN_0c21083c();
    }
    handle_msg_received();
  }
  else {
    if (*(int *)(param_4 + 0x14) == param_3) {
      func_0x0c2eeeb0(0x200000);
      if (*unaff_r4 != 0) {
        iVar1 = *(int *)(*unaff_r4 + 0x24);
        *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
        FUN_0c20ffb8();
        handle_msg_received();
        uVar2 = *(uint *)(*unaff_r4 + 0x30);
        uVar4 = *(uint *)(*unaff_r4 + 0x34);
        if (uVar4 != 0 || uVar4 < (5 < uVar2)) {
          func_0x0c3b5ab4(uVar2,uVar4,&UNK_0c290e11,uVar4 - (5 >= uVar2));
        }
        if (*(int *)(*unaff_r4 + 0x18) != 0) {
          func_0x0c1bba44(*(int *)(*unaff_r4 + 0x18),1);
        }
        iVar1 = *unaff_r4;
        *(undefined1 *)(iVar1 + 0x39) = 0;
        func_0x0c1bba44(*(undefined4 *)(iVar1 + 0x10),1);
        func_0x0c1bba44(*(undefined4 *)(*unaff_r4 + 0xc),1);
        func_0x0c1bef78(*(undefined4 *)(*unaff_r4 + 0xc),0x80);
        func_0x0c1bba44(*(undefined4 *)(*unaff_r4 + 0x14),1);
        func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 8),5,0,0xfffffffc);
        func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + 8),1);
        func_0x0c1bef78(*(undefined4 *)(*unaff_r4 + 8),0x80);
        if (cRam200ba080 != '\0') {
          cRam200ba080 = '\0';
          func_0x0c1c2f4a(*(undefined4 *)(*unaff_r4 + 8),0xff,0);
        }
        *unaff_r7 = 0;
        unaff_r7[1] = 0;
        unaff_r7[2] = 0;
        func_0x0c1ba740(0x200ba070);
        FUN_0c21079c();
        iVar1 = *(int *)(*unaff_r4 + 0x1c);
        *(undefined1 *)(*unaff_r4 + 0x38) = 0;
        if (iVar1 != 0) {
          func_0x0c2eee14(iVar1,0x200caba4,0xff,0);
        }
        func_0x0c1c2faa(*(undefined4 *)(*unaff_r4 + 0x1c),0);
        uVar5 = *(undefined4 *)(*unaff_r4 + 0x1c);
        uVar3 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar5,uVar3,0);
        if (cRam200b9724 == '\0') {
          uVar3 = 0xb7;
        }
        else {
          uVar3 = 0x3e;
        }
        func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x1c),2,0,uVar3);
        func_0x0c1e4450(*(undefined4 *)(*unaff_r4 + 0x1c),0x2c698dc6,0,0);
        iRam200b9720 = uRam200b971c;
        uRam200b9718 = 0;
        cRam200b9724 = 0;
        FUN_0c21083c();
        return;
      }
      uVar5 = 0x2c699635;
      uVar3 = 0x2c697c42;
    }
    else {
      uVar5 = 0x2c69974e;
      uVar3 = 0x2c698dfa;
    }
    func_0x0c06b0e8(3,uVar3,0x2c697b8a,uVar5);
  }
  return;
}


