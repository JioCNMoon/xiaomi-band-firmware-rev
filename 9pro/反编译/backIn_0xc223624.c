// backIn @ 0xc223624  (thumb)

void backIn(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    piRam200cb52c = (int *)func_0x0c071170(4);
    if (piRam200cb52c == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c69ce28,0x2c6923b3,0x2c69e646,param_4);
    }
    else {
      func_0x0c066740(piRam200cb52c,4);
      uRam200a3956 = uRam200cb408;
      if (cRam200cb06c == '\x02') {
        uRam200a3956 = (ushort)bRam200cb3e8;
      }
      func_0x0c3c8980(&UNK_0c29ed7d);
      iVar1 = FUN_0c21f860();
      if (iVar1 != 0) {
        uRam200a3fc0 = 1;
      }
      iVar1 = func_0x0c1bef90(0x2c69e898,param_2);
      func_0x0c1be908();
      func_0x0c1baf58(iVar1,0x66,300);
      func_0x0c3b47f4(iVar1,0,100);
      *(undefined1 *)(iVar1 + 0x38) = 0;
      func_0x0c1bb38a(iVar1);
      func_0x0c3b481a(iVar1,(int)(short)uRam200a3956);
      func_0x0c1c2f3a(iVar1,0xff222222,0);
      *(undefined4 *)(iVar1 + 0x24) = 0xffe5e5e5;
      func_0x0c1bb38a(iVar1);
      func_0x0c1c0d2c(iVar1,0,0x30000);
      func_0x0c1bafe2(iVar1,2,0,0x5a);
      func_0x0c1c309a(iVar1,0x1e,0);
      *piRam200cb52c = iVar1;
      iVar2 = func_0x0c1deba0(param_2);
      func_0x0c1e17d8(iVar2,0x2c69ce51);
      func_0x0c1bafe2(iVar2,2,0,0x196);
      piRam200cb52c[2] = iVar2;
      uVar3 = func_0x0c1bf09c(param_2);
      func_0x0c1baf58(uVar3,0x66,0x5a);
      func_0x0c435086(uVar3,0);
      func_0x0c1bba44(uVar3,2);
      func_0x0c1c1158(uVar3,&UNK_0c2a3935,7,0);
      func_0x0c1bafd8(uVar3,5);
      iVar2 = func_0x0c1deba0(param_2);
      func_0x0c1e17d8(iVar2,0x2c69ce71);
      func_0x0c1bafe2(iVar2,2,0,10);
      piRam200cb52c[1] = iVar2;
      uVar3 = func_0x0c1bf09c(param_2);
      func_0x0c1baf58(uVar3,0x66,0x5a);
      func_0x0c435086(uVar3,0);
      func_0x0c1bba44(uVar3,2);
      func_0x0c1c1158(uVar3,&UNK_0c2a3845,7,0);
      func_0x0c1bafd8(uVar3,2);
      FUN_0c21fbfc();
      uVar3 = func_0x0c1deba0(iVar1);
      func_0x0c1e17d8(uVar3,0x2c69ce90);
      func_0x0c1bafe2(uVar3,2,0,0xe7);
    }
  }
  return;
}


