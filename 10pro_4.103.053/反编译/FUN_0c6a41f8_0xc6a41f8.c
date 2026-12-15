// FUN_0c6a41f8 @ 0xc6a41f8  (thumb)

undefined4 FUN_0c6a41f8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (puRam20108ba8 == (undefined4 *)0x0) {
    uVar1 = 0x2cc52434;
  }
  else {
    if (puRam20108ba8[0x16] != 0) {
      if (param_2 < 0) {
        return 0;
      }
      if ((int)puRam20108ba8[0x13] < param_2) {
        return 0;
      }
      if (puRam20108ba8[0x12] == 3) {
        if (param_2 == 0) {
          uVar1 = FUN_0c5f6ed4();
          FUN_0c5f6f20(uVar1,0,puRam20108ba8[1],0,0,0,1);
          FUN_0c5f7ad4(uVar1,1);
          FUN_0c5f7aa4(uVar1,1);
          uVar2 = FUN_0c5f7a38(uVar1);
          func_0x0c595e50(uVar2,&UNK_0c6a466d,7,0);
          return uVar1;
        }
        if (param_2 != 1) {
          return 0;
        }
        uVar1 = func_0x0c597170();
        uVar2 = FUN_0c909348(0x20119f5c);
        func_0x0c595d58(uVar1,uVar2,0);
      }
      else {
        if (param_2 != 0) {
          uVar1 = FUN_0c5f6ed4();
          FUN_0c5f6f20(uVar1,0,puRam20108ba8[param_2],0,0,0,5);
          if ((*(char *)(puRam20108ba8 + 0x14) != '\0') && (param_2 != 1)) {
            uVar2 = FUN_0c5f77ac(uVar1);
            func_0x0c5973b8(uVar2,puRam20108ba8[param_2],puRam20108ba8[param_2 + 7]);
          }
          uVar2 = FUN_0c5f7a38(uVar1);
          FUN_0c88e544(*puRam20108ba8,uVar2);
          iVar3 = func_0x0c596428(puRam20108ba8[0x16]);
          FUN_0c88e5a8(uVar2,param_2 + -1 == iVar3);
          func_0x0c595e50(uVar2,0xc6a43b1,7,puRam20108ba8[0x13]);
          func_0x0c5964b8(uVar2,4);
          return uVar1;
        }
        uVar1 = func_0x0c597170();
        uVar2 = FUN_0c909348(0x20119f5c);
        func_0x0c595d58(uVar1,uVar2,0);
      }
      func_0x0c5966a0(uVar1,0x666666,0);
      func_0x0c5964c0(uVar1,0x130);
      func_0x0c595c20(uVar1,puRam20108ba8[0x10]);
      return uVar1;
    }
    uVar1 = 0x2cc6613c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf810,uVar1);
  return 0;
}


