// FUN_0c71719c @ 0xc71719c  (thumb)

undefined4 FUN_0c71719c(int param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  int aiStack_1c [2];
  
  aiStack_1c[0] = 0;
  cVar5 = *param_2;
  uVar9 = (uint)*(ushort *)(param_2 + 8);
  FUN_0c715950(*(undefined2 *)(param_1 + 0xe),aiStack_1c);
  uVar1 = FUN_0c714708(0x2cc22c84);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc2305c,cVar5,uVar9,aiStack_1c[0]);
  }
  uVar1 = (uint)*(ushort *)(param_1 + 0x10);
  if ((*(ushort *)(param_1 + 0x10) & 0xe) == 0) {
    if ((uVar1 & 0xf) == 1) {
      FUN_0c717fd0(*(undefined2 *)(param_1 + 0xe));
    }
    if ((aiStack_1c[0] < 5) && (cVar5 != '\a')) {
      FUN_0c7195a0();
      uVar1 = (uint)*(ushort *)(param_1 + 0x10);
    }
    else {
      FUN_0c7194f4();
      uVar1 = (uint)*(ushort *)(param_1 + 0x10);
    }
  }
  if ((uVar1 & 0xf0) == 0x10) {
    uVar2 = FUN_0c724b30(param_1,*param_2,param_2[1],*(undefined4 *)(param_2 + 4),
                         *(undefined2 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                         *(undefined4 *)(param_2 + 0x10));
    return uVar2;
  }
  if ((uVar1 & 0xf0) == 0) {
    cVar5 = param_2[1];
    uVar8 = *(undefined2 *)(param_2 + 8);
    if (cVar5 != '\x02') {
LAB_0c7171f8:
      uVar6 = (uint)(byte)(*param_2 - 1);
      if (uVar6 < 10) {
        uVar9 = 0x2cd9e4a0;
        uVar7 = uVar6;
      }
      else {
        uVar7 = 0;
      }
      if (uVar6 < 10) {
        uVar7 = *(uint *)(uVar9 + uVar7 * 4);
      }
      uVar2 = FUN_0c71639c(*(undefined2 *)(param_1 + 0xe),*param_2,cVar5,
                           *(undefined4 *)(param_2 + 4),uVar8,uVar7,(uVar1 & 0xf) - 1 < 2,
                           *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                           *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18));
      return uVar2;
    }
    iVar3 = FUN_0c5f9cfc(1,uVar8);
    if (iVar3 == 0) {
      iVar3 = FUN_0c714708(0x2cc22c84);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc230a4);
      }
    }
    else {
      iVar4 = FUN_0c7146a4(param_1,1,*(undefined2 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),iVar3
                          );
      if (iVar4 == 0) {
        func_0x0c4c8db0(*(undefined4 *)(param_2 + 4),iVar3,*(undefined2 *)(param_2 + 8));
        FUN_0c5f9cf0(iVar3);
        uVar1 = (uint)*(ushort *)(param_1 + 0x10);
        cVar5 = param_2[1];
        uVar8 = *(undefined2 *)(param_2 + 8);
        goto LAB_0c7171f8;
      }
      iVar4 = FUN_0c714708(0x2cc22c84);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc230cc);
      }
      FUN_0c5f9cf0(iVar3);
    }
    if (*(code **)(param_2 + 0x14) != (code *)0x0) {
      (**(code **)(param_2 + 0x14))
                (*(undefined2 *)(param_1 + 0xe),0xffffffff,*(undefined4 *)(param_2 + 0x18));
    }
    if (*(code **)(param_2 + 0xc) != (code *)0x0) {
      (**(code **)(param_2 + 0xc))
                (*(undefined2 *)(param_1 + 0xe),0xffffffff,*(undefined4 *)(param_2 + 0x10));
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


