// FUN_0c6715ec @ 0xc6715ec  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c6715ec(undefined4 *param_1)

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
  
  switch(cRam20128849) {
  case '\n':
    uRam201288d1 = *param_1;
    uVar4 = (uint)uRam201288ec;
    if (uRam201288f4 < 0xff) {
      uVar6 = uRam201288f4 + 1;
code_r0x0c6716ae:
      uVar5 = 0;
      uVar2 = (uint)bRam201288a5;
      do {
        bRam201288a7 = (byte)((uVar4 << 0x11) >> 0x18);
        if (uVar2 != (uVar4 << 0x11) >> 0x18) {
          FUN_0c66f62c();
          uVar2 = (uint)bRam201288a7;
          bRam201288a5 = bRam201288a7;
        }
        if ((*(byte *)(((uVar4 << 0x19) >> 0x1c) + 0x201288ae) & *(byte *)((uVar4 & 7) + 0x2cd50258)
            ) == 0) {
          uVar5 = uVar5 + 1;
        }
        uVar4 = uVar4 + 1 & 0xffff;
      } while (uVar5 < uVar6);
    }
    else {
      uVar6 = uRam201288f4 + 3;
      if (uVar6 != 0) goto code_r0x0c6716ae;
      uVar5 = 0;
    }
    iVar7 = uVar4 - 1;
    iVar1 = iVar7;
    if (iVar7 < 0) {
      iVar1 = uVar4 + 2;
    }
    uRam201288e2 = (ushort)((uint)(iVar1 << 0xe) >> 0x10);
    cRam20128849 = '\v';
    iVar1 = FUN_0c66f468();
    if (iVar1 == 0) {
      if (uRam201288f2 <= uRam201288f4) {
        uRam201288e8 = 0;
        return;
      }
      if (uVar5 < (ushort)(uVar6 + 1)) {
        uVar2 = (uint)bRam201288a5;
        do {
          uVar3 = (undefined2)uVar4;
          bRam201288a7 = (byte)((uVar4 << 0x11) >> 0x18);
          if ((uVar4 << 0x11) >> 0x18 != uVar2) {
            FUN_0c66f62c();
            uVar2 = (uint)bRam201288a7;
            bRam201288a5 = bRam201288a7;
          }
          if ((*(byte *)(((uVar4 << 0x19) >> 0x1c) + 0x201288ae) &
              *(byte *)((uVar4 & 7) + 0x2cd50258)) == 0) {
            uVar5 = uVar5 + 1;
          }
          uVar4 = uVar4 + 1 & 0xffff;
        } while (uVar5 < (ushort)(uVar6 + 1));
        uRam201288e8 = uVar3;
        return;
      }
      uRam201288e8 = (short)iVar7;
      return;
    }
    goto code_r0x0c6717ee;
  case '\v':
    uRam201288d9 = *(undefined4 *)
                    ((int)param_1 + (((uint)uRam201288e2 - (uint)uRam2012886e) * 4 & 0xff));
    if ((uint)uRam201288e2 == (uint)(uRam201288e8 >> 2)) {
      uRam201288dd = uRam201288d9;
      iVar1 = FUN_0c66fe90(0);
    }
    else {
      uVar6 = uRam201288e8;
      if (uRam201288e8 == 0) goto code_r0x0c6717e2;
      cRam20128849 = '\f';
      iVar1 = FUN_0c66f468(uRam201288e8 >> 2 & 0xfffc);
    }
    break;
  case '\f':
    uRam201288dd = *(undefined4 *)
                    ((int)param_1 + (((uint)(uRam201288e8 >> 2) - (uint)uRam2012886e) * 4 & 0xff));
    uVar6 = 0;
code_r0x0c6717e2:
    iVar1 = FUN_0c66fe90(uVar6);
    break;
  case '\r':
    uRam201288d5 = *(undefined4 *)
                    ((int)param_1 + (((uint)uRam201288e4 - (uint)uRam2012886e) * 4 & 0xff));
    iVar1 = FUN_0c670330((uint)uRam201288e4,0);
    break;
  case '\x0e':
  case '\x12':
    iVar1 = FUN_0c6709a0(sRam20128870 + 1,&uStack_2a);
    if (iVar1 == 1) {
      cRam20128849 = '\r';
      uRam201288e4 = uStack_2a;
      iVar1 = FUN_0c66f468(uStack_2a & 0xfffc);
    }
    else if (cRam20128849 == '\x12') {
      iVar1 = FUN_0c670330(uStack_2a,uRam201288f4,1);
    }
    else {
      iVar1 = FUN_0c670330(uStack_2a,0);
    }
    break;
  case '\x0f':
    uRam201288f6 = uRam201288ec >> 2;
    iVar1 = FUN_0c6709a0(uRam201288f6,&uStack_2a);
    if (iVar1 == 1) {
      cRam20128849 = '\x10';
      iVar1 = FUN_0c66f468(uStack_2a);
    }
    else {
      iVar1 = FUN_0c66fe90(uRam201288f4,1);
    }
    break;
  case '\x10':
    uRam201288d5 = *param_1;
    iVar1 = FUN_0c670330(uRam2012886e,uRam201288f4,1);
    if (iVar1 == 0) {
      uRam201288f6 = uRam2012886e + 1;
      return;
    }
    goto code_r0x0c6717ee;
  case '\x11':
    uVar6 = uRam201288e8 >> 2;
    *(undefined1 *)((uRam201288e8 & 3) + 0x201288dd) = 0xfe;
    cRam20128849 = '\x13';
    iVar1 = FUN_0c66f4f0(uVar6,0x201288dd);
    break;
  case '\x13':
    auStack_28[0] = 0;
    if (uRam201288f0 < 0xff) {
      if (0xfe < uRam201288f4) {
        sRam201288ee = sRam201288ee + 2;
      }
    }
    else if (uRam201288f4 < 0xff) {
      sRam201288ee = sRam201288ee + -2;
    }
    uRam201288f0 = uRam201288f4;
    goto code_r0x0c67163c;
  default:
    goto LAB_0c67164c;
  }
  if (iVar1 != 0) {
code_r0x0c6717ee:
    auStack_28[0] = 3;
code_r0x0c67163c:
    uStack_24 = 0;
    FUN_0c66f5f4();
    (*pcRam20128a0c)(0x46,auStack_28);
  }
LAB_0c67164c:
  return;
}


