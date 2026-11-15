//  @ 0xc2f14dc  (thumb)

undefined4 FUN_0c2f14dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = 0x200afb38;
  func_0x0c069dfc(0x200acd00);
  puVar4 = (undefined4 *)func_0x0c0648b0(0x200afb38);
  if (puVar4 != (undefined4 *)0x0) goto LAB_0c2f1540;
  if (puRam200afb38 != (undefined4 *)0x0) goto LAB_0c2f1534;
  puVar4 = (undefined4 *)func_0x0c071140(0x6c);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
    param_4 = puRam200afb3c;
    puVar3 = puRam200afb38;
    *(undefined2 *)(puVar4 + 10) = 0;
    puVar4[1] = param_4;
    puVar2 = puVar4;
    if (puVar3 != (undefined4 *)0x0) goto LAB_0c2f151e;
    goto LAB_0c2f1532;
  }
  do {
    puVar4 = (undefined4 *)0x0;
    puVar3 = puRam200d2828;
    puVar2 = puRam200d282c;
    while( true ) {
      puRam200d282c = puVar2;
      puRam200d2828 = puVar3;
      func_0x0c069e8c(0x200acd00);
      if (puVar4 == (undefined4 *)0x0) {
        return 0xfffffff4;
      }
      if (*(char *)((int)puVar4 + 0x2e) == '\0') {
        *(undefined1 *)((int)puVar4 + 0x2e) = 1;
        *(undefined4 **)(param_1 + 4) = puVar4;
        return 0;
      }
      puVar4 = (undefined4 *)func_0x0c064b8a(0x2c6ede0b,0xd2,0);
LAB_0c2f151e:
      *param_4 = puVar4;
      puVar2 = puRam200afb38;
LAB_0c2f1532:
      puRam200afb38 = puVar2;
      *(undefined4 **)(iVar5 + 4) = puVar4;
LAB_0c2f1534:
      puVar4 = (undefined4 *)func_0x0c0648b0(0x200afb38);
      if (puVar4 == (undefined4 *)0x0) break;
LAB_0c2f1540:
      iVar5 = 0;
      *(undefined1 *)((int)puVar4 + 0x1f) = 0x40;
      puVar4[0xc] = 0x4000;
      puVar4[0xd] = 0x4000;
      *(undefined1 *)(puVar4 + 0xb) = 0;
      *(undefined2 *)(puVar4 + 10) = 0;
      func_0x0c45ba94(puVar4 + 0xe,0);
      param_4 = (undefined4 *)0x200d2828;
      *puVar4 = 0;
      puVar1 = puRam200d2828;
      puVar4[0x13] = 0;
      puVar4[0x14] = 0;
      puVar4[1] = puRam200d282c;
      puVar3 = puVar4;
      puVar2 = puVar4;
      if (puVar1 != (undefined4 *)0x0) {
        *puRam200d282c = puVar4;
        puVar3 = puRam200d2828;
      }
    }
  } while( true );
}


