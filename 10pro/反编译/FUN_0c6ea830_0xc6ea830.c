// FUN_0c6ea830 @ 0xc6ea830  (thumb)

undefined4 FUN_0c6ea830(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 *unaff_r6;
  int unaff_r7;
  int *unaff_r11;
  bool bVar3;
  char *pcStack_24;
  int iStack_18;
  char *pcStack_14;
  char *pcStack_10;
  char *pcStack_c;
  
  pcStack_c = (char *)(param_2[2] + 1 + *param_2);
  pcStack_10 = (char *)(param_2[2] + 1 + *param_2);
  pcStack_14 = (char *)0x0;
  if (*(char *)(param_2[2] + *param_2) == '\"') {
    iStack_18 = 0;
    for (; ((uint)((int)pcStack_10 - *param_2) < (uint)param_2[1] && (*pcStack_10 != '\"'));
        pcStack_10 = pcStack_10 + 1) {
      if (*pcStack_10 == '\\') {
        if ((char *)param_2[1] <= pcStack_10 + (1 - *param_2)) goto LAB_0c6eaa92;
        iStack_18 = iStack_18 + 1;
        pcStack_10 = pcStack_10 + 1;
      }
    }
    if ((((uint)((int)pcStack_10 - *param_2) < (uint)param_2[1]) && (*pcStack_10 == '\"')) &&
       (pcStack_14 = (char *)(*(code *)param_2[4])
                                       (pcStack_10 + (-iStack_18 - (param_2[2] + *param_2)) + 1),
       pcStack_24 = pcStack_14, pcStack_14 != (char *)0x0)) {
LAB_0c6eaa40:
      while( true ) {
        if (pcStack_10 <= pcStack_c) {
          *pcStack_24 = '\0';
          *(undefined4 *)(param_1 + 0xc) = 0x10;
          *(char **)(param_1 + 0x10) = pcStack_14;
          param_2[2] = (int)pcStack_10 - *param_2;
          param_2[2] = param_2[2] + 1;
          return 1;
        }
        if (*pcStack_c == '\\') break;
        *pcStack_24 = *pcStack_c;
        pcStack_24 = pcStack_24 + 1;
        pcStack_c = pcStack_c + 1;
      }
      if (((int)pcStack_10 - (int)pcStack_c < 1) || (uVar1 = (uint)(byte)pcStack_c[1], 0x75 < uVar1)
         ) goto LAB_0c6eaa92;
      if (uVar1 < 0x5c) {
        if ((uVar1 == 0x22) || (uVar1 == 0x2f)) goto LAB_0c6eaa0c;
        goto LAB_0c6eaa92;
      }
      iVar2 = uVar1 - 0x5c;
      bVar3 = iVar2 == 0x19;
      switch(iVar2) {
      case 0:
        goto code_r0x0c7aa52e;
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 7:
      case 8:
      case 9:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x17:
        *unaff_r11 = iVar2;
        unaff_r11[1] = iVar2;
        return 1;
      case 6:
        iVar2 = FUN_0c1c69b0();
        bVar3 = iVar2 == 0;
      case 10:
        if (!bVar3) {
          FUN_0c7a64a4(3,0x2cc8b344,0x2cc8b158,0x106);
          return 0;
        }
        *unaff_r6 = (short)*(undefined4 *)(unaff_r7 + 0x20);
        return 1;
      case 0x12:
        if (iVar2 == 0) goto FUN_0c7aa9f4;
        FUN_0c7a64a4(3,0x2cc88430,0x2cc883e4,0x23);
        break;
      case 0x16:
FUN_0c7aa9f4:
        iVar2 = FUN_0c1c69b0();
        if (iVar2 == 0) {
          return 1;
        }
        break;
      case 0x18:
        break;
      case 0x19:
        return 0;
      default:
        goto LAB_0c6eaa92;
      }
      FUN_0c7a64a4(3,0x2cc8b2b8,0x2cc8b158,0xf4);
code_r0x0c7aa52e:
      return 0;
    }
  }
LAB_0c6eaa92:
  if (pcStack_14 != (char *)0x0) {
    (*(code *)param_2[5])(pcStack_14);
  }
  if (pcStack_c != (char *)0x0) {
    param_2[2] = (int)pcStack_c - *param_2;
  }
  return 0;
LAB_0c6eaa0c:
  *pcStack_24 = pcStack_c[1];
  pcStack_c = pcStack_c + 2;
  pcStack_24 = pcStack_24 + 1;
  goto LAB_0c6eaa40;
}


