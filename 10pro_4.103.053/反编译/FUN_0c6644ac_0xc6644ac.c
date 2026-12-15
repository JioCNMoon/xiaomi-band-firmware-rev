// FUN_0c6644ac @ 0xc6644ac  (thumb)

void FUN_0c6644ac(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined1 auStack_a8 [132];
  
  FUN_0ca4ef40(6,0,0x2cc59abc,0x2cc59350,0x2cdcbce8);
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc59ae0,0x2cc59350,0x2cdcbce8);
    return;
  }
  piVar9 = *(int **)(param_1 + 0x48);
  if (((piVar9 != (int *)0x0) && (*piVar9 != 0)) && (piVar9[2] != 0)) {
    uVar1 = func_0x0c596478(param_2);
    if (5 < uVar1) {
      iVar2 = func_0x0c597210(param_2,2);
      iVar3 = func_0x0c597210(param_2,3);
      iVar4 = func_0x0c597210(param_2,4);
      iVar5 = func_0x0c597210(param_2,5);
      if (((iVar2 == 0) || (iVar3 == 0)) || ((iVar4 == 0 || (iVar5 == 0)))) {
        FUN_0ca4ef40(3,0,0x2cc59b34,0x2cc59350,0x2cdcbce8);
        return;
      }
      iVar6 = func_0x0c595db0(*(undefined4 *)piVar9[2]);
      if (iVar6 == 0) {
        FUN_0ca4ef40(3,0,0x2cc59b50,0x2cc59350,0x2cdcbce8);
      }
      else {
        uVar8 = (uint)*(byte *)(iVar6 + 0xd);
        uVar1 = (uint)*(byte *)(iVar6 + uVar8 + 4);
        FUN_0ca4ef40(6,0,0x2cc59b68,0x2cc59350,0x2cdcbce8,uVar8,uVar1);
        if (((uint)*(byte *)(piVar9 + 3) == (uint)*(byte *)(iVar6 + 0xd)) &&
           (*(char *)((int)piVar9 + 0xd) == *(char *)((uint)*(byte *)(piVar9 + 3) + iVar6 + 4))) {
          FUN_0ca4ef40(6,0,0x2cc59b9c,0x2cc59350,0x2cdcbce8,uVar8,uVar1);
        }
        else {
          func_0x0c596e18(auStack_a8,0,0x80);
          uVar7 = FUN_0ca41990(0x2cc59bcc,0x2cc59bb8,
                               *(undefined1 *)((uint)*(byte *)(iVar6 + 0xd) + iVar6 + 4));
          FUN_0ca46938(auStack_a8,0x80,uVar7,
                       *(undefined1 *)((uint)*(byte *)(iVar6 + 0xd) + iVar6 + 4));
          switch(*(undefined1 *)(iVar6 + 0xd)) {
          case 0:
            func_0x0c5964d0(param_2,0x5a91c8,0);
            uVar7 = FUN_0ca41974(0x2cc59370);
            func_0x0c595c20(iVar2,uVar7);
            uVar7 = FUN_0ca41974(0x2cc59bdc);
            func_0x0c595c20(iVar3,uVar7);
            FUN_0c875540(iVar5,0x1c3d63);
            break;
          case 1:
            func_0x0c5964d0(param_2,0x87ab82,0);
            uVar7 = FUN_0ca41974(0x2cc59380);
            func_0x0c595c20(iVar2,uVar7);
            uVar7 = FUN_0ca41974(0x2cc59bf0);
            func_0x0c595c20(iVar3,uVar7);
            FUN_0c875540(iVar5,0x215126);
            break;
          case 2:
            func_0x0c5964d0(param_2,0x5480a1,0);
            uVar7 = FUN_0ca41974(0x2cc59394);
            func_0x0c595c20(iVar2,uVar7);
            uVar7 = FUN_0ca41974(0x2cc59c08);
            func_0x0c595c20(iVar3,uVar7);
            FUN_0c875540(iVar5,0x233f4b);
            break;
          case 3:
            func_0x0c5964d0(param_2,0x5e62a9,0);
            uVar7 = FUN_0ca41974(0x2cc593a8);
            func_0x0c595c20(iVar2,uVar7);
            uVar7 = FUN_0ca41974(0x2cc59c20);
            func_0x0c595c20(iVar3,uVar7);
            FUN_0c875540(iVar5,0x303660);
          }
          func_0x0c595c20(iVar4,auStack_a8);
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59b00,0x2cc59350,0x2cdcbce8);
  return;
}


