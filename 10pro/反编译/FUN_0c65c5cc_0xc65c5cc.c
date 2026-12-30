// FUN_0c65c5cc @ 0xc65c5cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65c5cc(uint param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  
  switch(param_1) {
  case 2:
    if (param_2[3] == cRam200e09a5) {
      _uRam20127870 = *(undefined4 *)param_2;
      uRam20127874 = *(undefined4 *)(param_2 + 4);
      uRam20127878 = *(undefined4 *)(param_2 + 8);
      uRam2012787c = *(undefined4 *)(param_2 + 0xc);
      uRam20127880 = *(undefined4 *)(param_2 + 0x10);
      uRam20127884 = *(undefined4 *)(param_2 + 0x14);
      uRam20127888 = *(undefined4 *)(param_2 + 0x18);
      uRam2012788c = *(undefined4 *)(param_2 + 0x1c);
      uRam20127890 = *(undefined4 *)(param_2 + 0x20);
      uRam20127894 = (undefined2)*(undefined4 *)(param_2 + 0x24);
      uRam20127896 = (undefined1)((uint)*(undefined4 *)(param_2 + 0x24) >> 0x10);
      uVar4 = uRam20127888;
      if (param_2[3] == '\x04') {
        uVar4 = 2;
      }
      uRam2012786f = (undefined1)uVar4;
      if (param_2[3] != '\x04') {
        uRam2012786f = 0x80;
      }
    }
    if (param_2[0x26] != '\x02') {
      FUN_0c662538(uRam20127870._2_1_,uRam20127873,uRam2012786f);
    }
    break;
  case 5:
    FUN_0c6602f4(param_2);
    puVar7 = puRam201278b8;
    if (puRam201278b8 != (undefined1 *)0x0) {
      *(undefined2 *)(puRam201278b8 + 2) = 0x2c0;
      puVar8 = puVar7 + 6;
      puVar7[4] = param_2[1];
      cVar1 = param_2[2];
      puVar7[5] = cVar1;
      if (cVar1 == '\0') {
        *(undefined2 *)(puVar7 + 6) = 0x2c2;
        puVar7[8] = param_2[3];
        cVar1 = param_2[4];
        puVar7[10] = 0xc3;
        puVar7[9] = cVar1;
        puVar7[0xb] = param_2[5];
        FUN_0c656108(puVar7 + 0xc,param_2 + 6);
        puVar7 = puRam201278b8;
        uVar5 = (uint)(byte)param_2[5];
        puVar8[uVar5 + 6 & 0xff] = 0xc4;
        puVar8[uVar5 + 7 & 0xff] = 1;
        puVar8[uVar5 + 8 & 0xff] = param_2[0x10];
        puVar8[uVar5 + 9 & 0xff] = 0xc5;
        puVar8[uVar5 + 10 & 0xff] = 2;
        puVar8[uVar5 + 0xb & 0xff] = param_2[0x12];
        puVar8[uVar5 + 0xc & 0xff] = param_2[0x13];
        uVar3 = uVar5 + 0x15 & 0xff;
        puVar8 = puVar7 + (uVar5 + 0x13 & 0xff);
        uVar6 = uVar5 + 0x14 & 0xff;
        uVar5 = uVar5 + 0x16 & 0xff;
      }
      else if (cVar1 == '\x02') {
        *(undefined2 *)(puVar7 + 6) = 0x8c3;
        FUN_0c656108(puVar7 + 8,param_2 + 0x17);
        uVar3 = 0x12;
        uVar5 = 0x13;
        uVar6 = 0x11;
        puVar8 = puRam201278b8 + 0x10;
        puVar7 = puRam201278b8;
      }
      else {
        uVar5 = 9;
        uVar6 = 7;
        uVar3 = 8;
      }
      *puVar8 = 0xc1;
      puVar7[uVar6] = 2;
      puVar7[uVar3] = param_2[0x25];
      puVar7[uVar5] = param_2[0x26];
      puVar7[1] = (char)uVar3;
      *puVar7 = 0xe6;
    }
    if ((iRam20127914 != 0) && (*(code **)(iRam20127914 + 8) != (code *)0x0)) {
      (**(code **)(iRam20127914 + 8))(param_2,5);
    }
    break;
  case 6:
    if ((iRam20127914 != 0) && (*(code **)(iRam20127914 + 8) != (code *)0x0)) {
      (**(code **)(iRam20127914 + 8))(param_2,6);
    }
    break;
  case 9:
    uVar2 = *(ushort *)(param_2 + 8);
    bVar9 = uRam201278b0 < uVar2;
    *_FUN_0c65c874 = uVar2;
    if (bVar9) {
      cRam20127958 = -0x20;
    }
    else {
      func_0x0c4c8db0(uRam201278b4,*(undefined4 *)(param_2 + 4),uVar2,0x201278b4,param_4);
    }
    break;
  case 0x1f:
    if (*param_2 == '\0') {
      FUN_0c667994();
    }
    break;
  case 0x28:
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
    cRam20127958 = *param_2;
    break;
  case 0x2c:
    cRam20127958 = *param_2;
    if (cRam20127958 == '\0') {
      if (iRam20127924 != 0) {
        FUN_0c6560e0();
        iRam20127924 = 0;
      }
      uVar6 = *(uint *)(param_2 + 4) & 0xffff;
      uRam20127922 = (undefined2)*(uint *)(param_2 + 4);
      if (uVar6 == 0) {
        *param_2 = '\x03';
      }
      else {
        iRam20127924 = FUN_0c6560d4(uVar6);
        if (iRam20127924 == 0) {
          cRam20127958 = '\x03';
        }
        else {
          FUN_0c656108(iRam20127924,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4));
        }
      }
    }
  }
  if (uRam201278bc != param_1) {
    return;
  }
  cRam20127958 = *param_2;
  uRam201278bc = 0xff;
  FUN_0c660cf0(uRam201278cc);
  return;
}


