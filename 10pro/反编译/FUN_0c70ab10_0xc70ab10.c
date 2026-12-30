// FUN_0c70ab10 @ 0xc70ab10  (thumb)

int FUN_0c70ab10(uint param_1,uint param_2,int param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int unaff_r4;
  int iVar4;
  uint unaff_r8;
  int iVar5;
  bool bVar6;
  byte bStack_1b6;
  byte bStack_1b5;
  int iStack_1b4;
  undefined1 auStack_1a8 [64];
  undefined4 auStack_168 [16];
  undefined1 auStack_128 [260];
  
  iVar5 = 0;
  puVar3 = (undefined *)0x170ef106;
LAB_0c70ab36:
  while( true ) {
    while (puVar2 = puVar3, iVar4 = unaff_r4, unaff_r4 = iVar4, puVar2 == (undefined *)0x69354f4f) {
      bStack_1b5 = unaff_r8 < 0x10;
      puVar3 = (undefined *)0x4014cfdd;
    }
    puVar3 = puVar2;
    if (puVar2 < (undefined *)0x69354f50) break;
    if (puVar2 == (undefined *)0xa10a5d50) {
      puVar3 = (undefined *)0x5e61d2e2;
LAB_0c70ab94:
      unaff_r4 = 0xe;
    }
    else if (puVar2 < (undefined *)0xa10a5d51) {
      if (puVar2 == (undefined *)0x9aa9f58b) {
        func_0x0c4c8980(auStack_1a8,0,0x40);
        func_0x0c4c8980(auStack_168,0,0x40);
        FUN_0c70a458(param_1,param_2,0x10,auStack_1a8);
        FUN_0c707d04(auStack_1a8,auStack_168,0x10,auStack_128,1);
        FUN_0c707cfc(auStack_128);
        puVar3 = (undefined *)0xa970f171;
LAB_0c70ad4a:
        unaff_r8 = 0;
      }
      else if (puVar2 < (undefined *)0x9aa9f58c) {
        if (puVar2 == (undefined *)0x7aa39620) {
          puVar3 = (undefined *)0x88d34909;
          if (param_3 == 0) {
            puVar3 = (undefined *)0xa10a5d50;
          }
        }
        else if (puVar2 < (undefined *)0x7aa39621) {
          if (puVar2 == (undefined *)0x6f17f409) {
            unaff_r8 = unaff_r8 + 1;
            puVar3 = (undefined *)0xa04fe14e;
          }
          else if (puVar2 == (undefined *)0x70c05153) {
            puVar3 = (undefined *)0x9aa9f58b;
          }
        }
        else if (puVar2 == (undefined *)0x88d34909) {
          iVar5 = FUN_0c70a368(auStack_128);
          puVar3 = (undefined *)0x70c05153;
          if (iVar5 != 0) {
            puVar3 = (undefined *)0x63a1a777;
          }
        }
      }
      else {
        if (puVar2 == (undefined *)0x9fc65b4d) goto LAB_0c70ab7e;
        if (puVar2 == (undefined *)0xa04fe14e) {
LAB_0c70ab82:
          puVar3 = (undefined *)0x677e011d;
        }
        else if (puVar2 == (undefined *)0x9e65b891) {
LAB_0c70ac64:
          puVar3 = (undefined *)0x1b2ec7bc;
        }
      }
    }
    else if (puVar2 == (undefined *)0xb080da59) {
LAB_0c70ab66:
      puVar3 = (undefined *)0xa27b44b4;
    }
    else if (puVar2 < (undefined *)0xb080da5a) {
      if (puVar2 == (undefined *)0xa970f171) goto LAB_0c70ab82;
      if (puVar2 < (undefined *)0xa970f172) {
        if (puVar2 == (undefined *)0xa27b44b4) {
          bStack_1b6 = 1;
          puVar3 = (undefined *)0x3b4304d4;
        }
        else if (puVar2 == (undefined *)0xa46f0f40) {
          func_0x0c4c8980(auStack_1a8,0,0x40);
          func_0x0c4c8980(auStack_168,0,0x40);
          FUN_0c70a458(param_1,param_2,0x10,auStack_1a8);
          FUN_0c707d04(auStack_1a8,auStack_168,0x10,auStack_128,1);
          FUN_0c707cfc(auStack_128);
          puVar3 = (undefined *)0x9aa9f58b;
          goto LAB_0c70ad4a;
        }
      }
      else if (puVar2 == (undefined *)0xab6c875a) {
        return iStack_1b4;
      }
    }
    else if (puVar2 == (undefined *)0xeaf58992) {
      unaff_r4 = 0;
      puVar3 = (undefined *)0x5e61d2e2;
    }
    else if (puVar2 == (undefined *)0xf4612ff7) {
      *(char *)(param_3 + unaff_r8) = (char)auStack_168[unaff_r8] + '0';
      puVar3 = (undefined *)0x3f0969b;
    }
    else if (puVar2 == (undefined *)0xe0933586) {
LAB_0c70acea:
      puVar3 = (undefined *)0x69354f4f;
    }
  }
  if (puVar2 == (undefined *)0x3e596b34) {
LAB_0c70ab7e:
    puVar3 = (undefined *)0x5e61d2e2;
    goto LAB_0c70ab36;
  }
  if (puVar2 < (undefined *)0x3e596b35) {
    if (puVar2 == (undefined *)0x1b2ec7bc) {
      iStack_1b4 = iVar4;
      puVar3 = (undefined *)0xab6c875a;
    }
    else if (puVar2 < (undefined *)0x1b2ec7bd) {
      if (puVar2 == (undefined *)0x170ef106) {
        bVar6 = param_2 < 0x2386f3;
        if (param_2 == 0x2386f2) {
          bVar6 = param_1 < 0x6fc10000;
        }
        puVar3 = (undefined *)0x7aa39620;
        if (!bVar6) {
          puVar3 = (undefined *)0xa10a5d50;
        }
      }
      else if (puVar2 < (undefined *)0x170ef107) {
        if (puVar2 == (undefined *)0x3f0969b) {
          puVar3 = (undefined *)0x639eb9d7;
        }
        else if (puVar2 == &UNK_0c88478d) goto LAB_0c70ab66;
      }
      else if (puVar2 == (undefined *)0x17eff73a) {
        puVar3 = (undefined *)0x581da120;
        goto LAB_0c70ab94;
      }
    }
    else {
      unaff_r4 = iVar5;
      if (puVar2 == (undefined *)0x37332c06) {
LAB_0c70ab70:
        puVar3 = (undefined *)0x35caae57;
      }
      else if (puVar2 < (undefined *)0x37332c07) {
        puVar3 = (undefined *)0x9fc65b4d;
        if ((puVar2 != (undefined *)0x35caae57) &&
           (unaff_r4 = iVar4, puVar3 = puVar2, puVar2 == (undefined *)0x3610489e)) {
          puVar3 = (undefined *)0x581da120;
        }
      }
      else {
        unaff_r4 = iVar4;
        if (puVar2 == (undefined *)0x3b4304d4) {
          puVar2 = (undefined *)0xf4612ff7;
          puVar3 = (undefined *)0x3610489e;
          bVar1 = bStack_1b6;
LAB_0c70ad6e:
          unaff_r4 = iVar4;
          if ((bVar1 & 1) != 0) {
            puVar3 = puVar2;
          }
        }
      }
    }
    goto LAB_0c70ab36;
  }
  if (puVar2 != (undefined *)0x639eb9d7) {
    if ((undefined *)0x639eb9d7 < puVar2) {
      if (puVar2 == (undefined *)0x664f5cfe) {
        puVar3 = &UNK_0c88478d;
        if (9 < *(byte *)(param_3 + unaff_r8)) {
          puVar3 = (undefined *)0x3610489e;
        }
      }
      else {
        if (puVar2 == (undefined *)0x677e011d) goto LAB_0c70acea;
        if (puVar2 == (undefined *)0x63a1a777) goto LAB_0c70ab70;
      }
      goto LAB_0c70ab36;
    }
    if (puVar2 == (undefined *)0x5e61d2e2) goto LAB_0c70ac64;
    if (puVar2 < (undefined *)0x5e61d2e3) {
      if (puVar2 == (undefined *)0x4014cfdd) {
        puVar2 = (undefined *)0x664f5cfe;
        puVar3 = (undefined *)0xeaf58992;
        bVar1 = bStack_1b5;
        goto LAB_0c70ad6e;
      }
      if (puVar2 == (undefined *)0x581da120) {
        puVar3 = (undefined *)0x3e596b34;
        goto LAB_0c70ab94;
      }
      goto LAB_0c70ab36;
    }
    if (puVar2 != (undefined *)0x5f7bd5a1) goto LAB_0c70ab36;
    unaff_r8 = unaff_r8 + 1;
  }
  puVar3 = (undefined *)0x6f17f409;
  goto LAB_0c70ab36;
}


