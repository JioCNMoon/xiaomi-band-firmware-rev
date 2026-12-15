// FUN_0c1b3f0c @ 0xc1b3f0c  (thumb)

uint FUN_0c1b3f0c(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined8 uVar10;
  
  uVar3 = *param_2;
  uVar4 = param_2[1];
  uVar10 = *(undefined8 *)param_2;
  if ((char)param_1[2] == '\x03') {
    uVar6 = *param_1;
    uVar5 = param_1[1];
    if ((char)param_2[2] == '\x03') {
      return (uint)((int)((uVar4 - uVar5) - (uint)(uVar3 < uVar6)) < 0 ==
                   (SBORROW4(uVar4,uVar5) != SBORROW4(uVar4 - uVar5,(uint)(uVar3 < uVar6))));
    }
    uVar2 = uVar5 + 0x200000;
    if (uVar2 < 0x400000 || 0x400000 - uVar2 < (uint)(uVar6 == 0)) {
      uVar10 = FUN_0ca9d3b0(uVar6,uVar5,uVar2,(0x400000 - uVar2) - (uint)(uVar6 != 0),param_4);
      uVar3 = FUN_0ca9d904((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar3,uVar4);
      if (uVar3 != 0) {
        uVar3 = 1;
      }
    }
    else {
      uVar10 = FUN_0caa4820(uVar3);
      uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar8 = (undefined4)uVar10;
      iVar1 = FUN_0ca9d918(uVar8,uVar7,0,0xc3e00000);
      if ((iVar1 == 0) || (iVar1 = FUN_0ca9d8f0(uVar8,uVar7,0,0x43e00000), iVar1 == 0)) {
        uVar3 = FUN_0ca9d92c(uVar3,uVar4,0,0);
        if (uVar3 != 0) {
          uVar3 = 1;
        }
        return uVar3;
      }
      uVar10 = FUN_0ca9de14(uVar8,uVar7);
      iVar1 = (int)((ulonglong)uVar10 >> 0x20);
      bVar9 = (uint)uVar10 < uVar6;
      uVar3 = (uint)((int)((iVar1 - uVar5) - (uint)bVar9) < 0 ==
                    (SBORROW4(iVar1,uVar5) != SBORROW4(iVar1 - uVar5,(uint)bVar9)));
    }
  }
  else {
    uVar5 = *param_1;
    uVar6 = param_1[1];
    if ((char)param_2[2] != '\x13') {
      uVar2 = uVar4 + 0x200000;
      if (0x3fffff < uVar2 && (uint)(uVar3 == 0) <= 0x400000 - uVar2) {
        uVar10 = FUN_0caa4820(uVar5);
        uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
        iVar1 = FUN_0ca9d8dc(uVar5,uVar6,(int)uVar10,uVar7);
        if (iVar1 == 0) {
          uVar10 = FUN_0ca9d0a0((int)uVar10,uVar7,0,0x3ff00000);
        }
        uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
        uVar7 = (undefined4)uVar10;
        iVar1 = FUN_0ca9d918(uVar7,uVar8,0,0xc3e00000);
        if ((iVar1 != 0) && (iVar1 = FUN_0ca9d8f0(uVar7,uVar8,0,0x43e00000), iVar1 != 0)) {
          uVar10 = FUN_0ca9de14(uVar7,uVar8);
          iVar1 = (int)((ulonglong)uVar10 >> 0x20);
          bVar9 = uVar3 < (uint)uVar10;
          return (uint)((int)((uVar4 - iVar1) - (uint)bVar9) < 0 ==
                       (SBORROW4(uVar4,iVar1) != SBORROW4(uVar4 - iVar1,(uint)bVar9)));
        }
        uVar3 = FUN_0ca9d8f0(uVar5,uVar6,0,0);
        if (uVar3 != 0) {
          uVar3 = 1;
        }
        return uVar3;
      }
      uVar10 = FUN_0ca9d3b0(uVar3,uVar4,uVar2,(0x400000 - uVar2) - (uint)(uVar3 != 0),param_4);
    }
    uVar3 = FUN_0ca9d904(uVar5,uVar6,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    if (uVar3 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}


