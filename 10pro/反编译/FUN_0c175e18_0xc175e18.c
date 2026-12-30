// FUN_0c175e18 @ 0xc175e18  (thumb)

int FUN_0c175e18(char *******param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  char *******pppppppcVar4;
  char ******ppppppcStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == (char *******)0x0) {
    return 0;
  }
  iVar1 = func_0x0c4c85b0();
  uStack_30 = iVar1 + 1;
  uStack_1c = uRam200c96c0;
  uStack_20 = uRam200c96bc;
  pcStack_24 = pcRam200c96b8;
  uStack_2c = 0;
  uStack_28 = 0;
  pppppppcRam201007ac = (char *******)0x0;
  uRam201007b0 = 0;
  ppppppcStack_34 = (char ******)param_1;
  iVar1 = (*pcRam200c96b8)(0x30);
  if (iVar1 == 0) goto LAB_0c175ea8;
  func_0x0c4c8980(iVar1,0,0x30);
  pppppppcVar4 = (char *******)ppppppcStack_34;
  if (((char *******)ppppppcStack_34 != (char *******)0x0) &&
     (pppppppcVar4 = (char *******)0x0, uStack_2c == 0)) {
    if (uStack_30 < 5) {
      if (uStack_30 == 0) {
        pppppppcVar4 = &ppppppcStack_34;
        goto LAB_0c175e9a;
      }
    }
    else if (((*(char *)ppppppcStack_34 == -0x11) && (*(char *)((int)ppppppcStack_34 + 1) == -0x45))
            && (*(char *)((int)ppppppcStack_34 + 2) == -0x41)) {
      uStack_2c = 3;
    }
    pbVar3 = (byte *)((int)ppppppcStack_34 + (uStack_2c - 1));
    do {
      pbVar3 = pbVar3 + 1;
      if (0x20 < *pbVar3) {
        if (uStack_30 != uStack_2c) goto LAB_0c175e98;
        break;
      }
      uStack_2c = uStack_2c + 1;
    } while (uStack_2c != uStack_30);
    uStack_2c = uStack_30 - 1;
LAB_0c175e98:
    pppppppcVar4 = &ppppppcStack_34;
  }
LAB_0c175e9a:
  iVar2 = FUN_0c175874(iVar1,pppppppcVar4);
  if (iVar2 != 0) {
    return iVar1;
  }
  png_set_keep_unknown_chunks(iVar1);
LAB_0c175ea8:
  if (uStack_30 <= uStack_2c) {
    if (uStack_30 == 0) {
      uStack_2c = 0;
    }
    else {
      uStack_2c = uStack_30 - 1;
    }
  }
  uRam201007b0 = uStack_2c;
  pppppppcRam201007ac = param_1;
  return 0;
}


