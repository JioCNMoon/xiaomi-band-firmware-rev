// FUN_0c9adde8 @ 0xc9adde8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c9adde8(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  ushort uStack_2a;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  switch(cRam2011f3b1) {
  case '\n':
    uRam2011f439 = *param_1;
    uVar4 = (uint)uRam2011f454;
    if (uRam2011f45c < 0xff) {
      uVar6 = uRam2011f45c + 1;
code_r0x0c9adeaa:
      uVar5 = 0;
      uVar2 = (uint)bRam2011f40d;
      do {
        bRam2011f40f = (byte)((uVar4 << 0x11) >> 0x18);
        if (uVar2 != (uVar4 << 0x11) >> 0x18) {
          FUN_0c9abe38();
          uVar2 = (uint)bRam2011f40f;
          bRam2011f40d = bRam2011f40f;
        }
        if ((*(byte *)(((uVar4 << 0x19) >> 0x1c) + 0x2011f416) & *(byte *)((uVar4 & 7) + 0x2ce1235c)
            ) == 0) {
          uVar5 = uVar5 + 1;
        }
        uVar4 = uVar4 + 1 & 0xffff;
      } while (uVar5 < uVar6);
    }
    else {
      uVar6 = uRam2011f45c + 3;
      if (uVar6 != 0) goto code_r0x0c9adeaa;
      uVar5 = 0;
    }
    iVar7 = uVar4 - 1;
    iVar1 = iVar7;
    if (iVar7 < 0) {
      iVar1 = uVar4 + 2;
    }
    uRam2011f44a = (ushort)((uint)(iVar1 << 0xe) >> 0x10);
    cRam2011f3b1 = '\v';
    iVar1 = FUN_0c9abc74();
    if (iVar1 == 0) {
      if (uRam2011f45a <= uRam2011f45c) {
        uRam2011f450 = 0;
        return;
      }
      if (uVar5 < (ushort)(uVar6 + 1)) {
        uVar2 = (uint)bRam2011f40d;
        do {
          uVar3 = (undefined2)uVar4;
          bRam2011f40f = (byte)((uVar4 << 0x11) >> 0x18);
          if ((uVar4 << 0x11) >> 0x18 != uVar2) {
            FUN_0c9abe38();
            uVar2 = (uint)bRam2011f40f;
            bRam2011f40d = bRam2011f40f;
          }
          if ((*(byte *)(((uVar4 << 0x19) >> 0x1c) + 0x2011f416) &
              *(byte *)((uVar4 & 7) + 0x2ce1235c)) == 0) {
            uVar5 = uVar5 + 1;
          }
          uVar4 = uVar4 + 1 & 0xffff;
        } while (uVar5 < (ushort)(uVar6 + 1));
        uRam2011f450 = uVar3;
        return;
      }
      uRam2011f450 = (short)iVar7;
      return;
    }
    goto code_r0x0c9adfea;
  case '\v':
    uRam2011f441 = *(undefined4 *)
                    ((int)param_1 + (((uint)uRam2011f44a - (uint)uRam2011f3d6) * 4 & 0xff));
    if ((uint)uRam2011f44a == (uint)(uRam2011f450 >> 2)) {
      uRam2011f445 = uRam2011f441;
      iVar1 = FUN_0c9ac69c(0);
    }
    else {
      uVar6 = uRam2011f450;
      if (uRam2011f450 == 0) goto code_r0x0c9adfde;
      cRam2011f3b1 = '\f';
      iVar1 = FUN_0c9abc74(uRam2011f450 >> 2 & 0xfffc);
    }
    break;
  case '\f':
    uRam2011f445 = *(undefined4 *)
                    ((int)param_1 + (((uint)(uRam2011f450 >> 2) - (uint)uRam2011f3d6) * 4 & 0xff));
    uVar6 = 0;
code_r0x0c9adfde:
    iVar1 = FUN_0c9ac69c(uVar6);
    break;
  case '\r':
    uRam2011f43d = *(undefined4 *)
                    ((int)param_1 + (((uint)uRam2011f44c - (uint)uRam2011f3d6) * 4 & 0xff));
    iVar1 = FUN_0c9acb3c((uint)uRam2011f44c,0);
    break;
  case '\x0e':
  case '\x12':
    iVar1 = FUN_0c9ad1ac(sRam2011f3d8 + 1,&uStack_2a);
    if (iVar1 == 1) {
      cRam2011f3b1 = '\r';
      uRam2011f44c = uStack_2a;
      iVar1 = FUN_0c9abc74(uStack_2a & 0xfffc);
    }
    else if (cRam2011f3b1 == '\x12') {
      iVar1 = FUN_0c9acb3c(uStack_2a,uRam2011f45c,1);
    }
    else {
      iVar1 = FUN_0c9acb3c(uStack_2a,0);
    }
    break;
  case '\x0f':
    uRam2011f45e = uRam2011f454 >> 2;
    iVar1 = FUN_0c9ad1ac(uRam2011f45e,&uStack_2a);
    if (iVar1 == 1) {
      cRam2011f3b1 = '\x10';
      iVar1 = FUN_0c9abc74(uStack_2a);
    }
    else {
      iVar1 = FUN_0c9ac69c(uRam2011f45c,1);
    }
    break;
  case '\x10':
    uRam2011f43d = *param_1;
    iVar1 = FUN_0c9acb3c(uRam2011f3d6,uRam2011f45c,1);
    if (iVar1 == 0) {
      uRam2011f45e = uRam2011f3d6 + 1;
      return;
    }
    goto code_r0x0c9adfea;
  case '\x11':
    uVar6 = uRam2011f450 >> 2;
    *(undefined1 *)((uRam2011f450 & 3) + 0x2011f445) = 0xfe;
    cRam2011f3b1 = '\x13';
    iVar1 = FUN_0c9abcfc(uVar6,0x2011f445);
    break;
  case '\x13':
    auStack_28[0] = 0;
    if (uRam2011f458 < 0xff) {
      if (0xfe < uRam2011f45c) {
        sRam2011f456 = sRam2011f456 + 2;
      }
    }
    else if (uRam2011f45c < 0xff) {
      sRam2011f456 = sRam2011f456 + -2;
    }
    uRam2011f458 = uRam2011f45c;
    goto code_r0x0c9ade38;
  default:
    goto LAB_0c9ade48;
  }
  if (iVar1 != 0) {
code_r0x0c9adfea:
    auStack_28[0] = 3;
code_r0x0c9ade38:
    uStack_24 = 0;
    FUN_0c9abe00();
    (*pcRam2011f574)(0x46,auStack_28);
  }
LAB_0c9ade48:
  return;
}


