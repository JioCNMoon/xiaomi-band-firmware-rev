// FUN_0c328c04 @ 0xc328c04  (thumb)

void FUN_0c328c04(uint param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  bool bVar7;
  
  uVar3 = param_1 & 0xf000;
  if (uVar3 == 0x6000) {
    uVar2 = 0x62;
  }
  else if (uVar3 < 0x6001) {
    if (uVar3 == 0x2000) {
      uVar2 = 99;
    }
    else if (uVar3 == 0x4000) {
      uVar2 = 100;
    }
    else {
      bVar7 = uVar3 != 0x1000;
      if (bVar7) {
        uVar3 = 0x3f;
      }
      uVar2 = (undefined1)uVar3;
      if (!bVar7) {
        uVar2 = 0x70;
      }
    }
  }
  else if (uVar3 == 0xa000) {
    uVar2 = 0x6c;
  }
  else if (uVar3 == 0xc000) {
    uVar2 = 0x73;
  }
  else {
    bVar7 = uVar3 != 0x8000;
    if (bVar7) {
      uVar3 = 0x3f;
    }
    uVar2 = (undefined1)uVar3;
    if (!bVar7) {
      uVar2 = 0x2d;
    }
  }
  if ((param_1 & 0x100) == 0) {
    uVar6 = 0x2d;
  }
  else {
    uVar6 = 0x72;
  }
  if ((param_1 & 0x80) == 0) {
    uVar5 = 0x2d;
  }
  else {
    uVar5 = 0x77;
  }
  uVar3 = param_1 & 0x840;
  *param_2 = uVar2;
  param_2[1] = uVar6;
  puVar4 = param_2 + 4;
  param_2[2] = uVar5;
  if (uVar3 == 0x800) {
    param_2[3] = 0x53;
  }
  else if (uVar3 < 0x801) {
    if (uVar3 == 0) {
      param_2[3] = 0x2d;
    }
    else {
      param_2[3] = 0x78;
    }
  }
  else if (uVar3 == 0x840) {
    param_2[3] = 0x73;
  }
  else {
    puVar4 = param_2 + 3;
  }
  if ((param_1 & 0x20) == 0) {
    uVar2 = 0x2d;
  }
  else {
    uVar2 = 0x72;
  }
  if ((param_1 & 0x10) == 0) {
    uVar6 = 0x2d;
  }
  else {
    uVar6 = 0x77;
  }
  uVar3 = param_1 & 0x408;
  puVar1 = puVar4 + 3;
  *puVar4 = uVar2;
  puVar4[1] = uVar6;
  if (uVar3 == 0x400) {
    puVar4[2] = 0x53;
  }
  else if (uVar3 < 0x401) {
    if (uVar3 == 0) {
      puVar4[2] = 0x2d;
    }
    else {
      puVar4[2] = 0x78;
    }
  }
  else if (uVar3 == 0x408) {
    puVar4[2] = 0x73;
  }
  else {
    puVar1 = puVar4 + 2;
  }
  if ((param_1 & 4) == 0) {
    uVar2 = 0x2d;
  }
  else {
    uVar2 = 0x72;
  }
  uVar3 = param_1 & 0x201;
  if ((param_1 & 2) == 0) {
    uVar6 = 0x2d;
  }
  else {
    uVar6 = 0x77;
  }
  if (uVar3 == 0x200) {
    uVar5 = 0x54;
  }
  else if (uVar3 == 0x201) {
    uVar5 = 0x74;
  }
  else if (uVar3 == 0) {
    uVar5 = 0x2d;
  }
  else {
    uVar5 = 0x78;
  }
  *puVar1 = uVar2;
  puVar1[1] = uVar6;
  puVar1[2] = uVar5;
  *(undefined2 *)(puVar1 + 3) = 0x20;
  return;
}


