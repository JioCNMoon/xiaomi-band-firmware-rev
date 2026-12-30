// draw_find_start @ 0xc5fc290  (FUN_0c3a2658)

undefined4 draw_find_start(int param_1,int *param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  
  if ((param_2 == (int *)0x0) || (param_1 == 0)) {
    func_0x0c130d20(3,0x2cc021cc,0x2cc021bc,0x2cd454c0,param_1,param_2);
    return 1;
  }
  func_0x0c4c8980(param_2,0,0x16c);
  iVar3 = func_0x0c135784(param_1,0);
  if (iVar3 == 0) {
    iVar3 = func_0x0c110a98(param_1,0x401);
    if (iVar3 < 0) {
      puVar5 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cc02208,0x2cc021bc,0x2cd454c0,*puVar5);
      return 2;
    }
    uVar11 = 0;
    iVar4 = func_0x0c11105c(iVar3,param_2,0x16c);
    if (iVar4 < 0) {
      puVar5 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cc02220,0x2cc021bc,0x2cd454c0,*puVar5,uVar11);
      func_0x0c0f9e48(iVar3);
      return 3;
    }
    uVar7 = (uint)*(ushort *)((int)param_2 + 0x14a);
    uVar8 = (uint)*(ushort *)((int)param_2 + 0x146);
    uVar6 = (uint)*(ushort *)(param_2 + 0x51);
    uVar9 = (uint)*(ushort *)(param_2 + 2);
    iVar4 = *param_2;
    uVar10 = (uint)*(byte *)((int)param_2 + 10);
    func_0x0c130d20(6,0x2cc02234,0x2cc021bc,0x2cd454c0,param_2[1],uVar10,iVar4,uVar9,uVar6,uVar8,
                    uVar7);
    if (param_3 == 1) {
      func_0x0c130d20(6,0x2cc0226c,0x2cc021bc,0x2cd454c0,*(undefined1 *)((int)param_2 + 0xb),uVar10,
                      iVar4,uVar9,uVar6,uVar8,uVar7);
      uVar6 = *(byte *)((int)param_2 + 0xb) - 1 & 0xff;
      if (uVar6 < 0x30) {
        uVar1 = *(ushort *)((int)param_2 + 0x146);
        *param_2 = *param_2 + (uint)*(ushort *)(param_2 + 0x51);
        param_2[1] = param_2[1] + (uint)uVar1;
        *(ushort *)((int)param_2 + uVar6 * 2 + 0xc) =
             *(ushort *)(param_2 + 0x51) + *(short *)((int)param_2 + uVar6 * 2 + 0xc);
        *(ushort *)((int)param_2 + uVar6 * 2 + 0x6c) =
             uVar1 + *(short *)((int)param_2 + uVar6 * 2 + 0x6c);
        bVar2 = (byte)*(undefined2 *)((int)param_2 + 0x14a);
        if (bVar2 != 0) {
          *(byte *)((int)param_2 + 10) =
               (bVar2 ^ *(byte *)((int)param_2 + (uVar6 >> 1) + 300)) + *(char *)((int)param_2 + 10)
          ;
          *(undefined1 *)((int)param_2 + (uVar6 >> 1) + 300) = 1;
        }
      }
    }
    func_0x0c0f9e48(iVar3);
  }
  else {
    func_0x0c130d20(6,0x2cc021f0,0x2cc021bc,0x2cd454c0);
  }
  return 0;
}


