// FUN_0cac00e4 @ 0xcac00e4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cac1f88) */
/* WARNING: Removing unreachable block (ram,0x0cac1f94) */
/* WARNING: Removing unreachable block (ram,0x0cac1f90) */

int FUN_0cac00e4(undefined4 param_1,undefined2 *param_2,int param_3,int param_4,ushort param_5,
                undefined4 param_6,undefined4 param_7)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  uVar8 = (uint)param_5;
  if ((param_4 == 0) || (*(char *)(param_2 + 7) != '\0')) {
    iVar4 = FUN_0caaf2b4(0x2cd0ee5c);
    if (iVar4 != 0) {
      FUN_0c1e805c(0x2cd0ef10,0x2ce47434,*(undefined1 *)(param_2 + 5),0,*(undefined1 *)(param_2 + 7)
                  );
    }
    if (((param_3 != 2) || (*(char *)(param_2 + 5) != '\x01')) || (*(char *)(param_2 + 7) != '\x04')
       ) {
      param_2[4] = (short)param_1;
      *(undefined4 *)(param_2 + 0x10) = param_6;
      *(undefined4 *)(param_2 + 0x12) = param_7;
      FUN_0cac03fc(param_2,8);
      return 1;
    }
    uVar5 = FUN_0caaf2b4(0x2cd0ee5c);
    if (1 < uVar5) {
      FUN_0c1e805c(0x2cd0efec,0x2ce47434);
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    FUN_0cac03fc(param_2,8);
  }
  iVar4 = FUN_0cabf558(param_1);
  *(char *)(param_2 + 9) = (char)param_3;
  param_2[4] = (short)param_1;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined4 *)(param_2 + 0x10) = param_6;
  param_2[2] = param_5;
  *(undefined4 *)(param_2 + 0x12) = param_7;
  param_2[6] = (short)iVar4;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 7) = 1;
  param_2[3] = 0;
  *(undefined1 *)((int)param_2 + 0x13) = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  *param_2 = (short)((int)(uVar8 + iVar4 + -1) / iVar4);
  FUN_0cac1eec(*(undefined4 *)(param_2 + 0x16),1,0,param_2,0,0);
  iVar4 = FUN_0c914ee4(*(undefined4 *)(param_2 + 0x14),uVar8);
  if (iVar4 == 0) {
    iVar4 = FUN_0caaf2b4(0x2cd0ee5c);
    if (iVar4 != 0) {
      FUN_0c1e805c(0x2cd0f038,0x2ce47434,0xf3);
    }
    FUN_0cac0394(param_2);
    FUN_0cac03fc(param_2,7);
    return 1;
  }
  *(int *)(param_2 + 0x14) = iVar4;
  func_0x0cbbb388(iVar4,param_4,uVar8);
  uVar2 = param_2[2];
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  bVar1 = *(byte *)(param_2 + 7);
  iVar4 = *(int *)(param_2 + 0x16);
  uVar3 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x16) + 0x2f4) + 0xe);
  uVar8 = FUN_0caaf2b4(0x2cd0f060);
  if (3 < uVar8) {
    FUN_0c1e805c(0x2cd0f0fc,0x2ce4759c,uVar3,*(undefined1 *)(param_2 + 5),
                 *(undefined4 *)((uint)*(byte *)((int)param_2 + 0xf) * 4 + 0x2ce476cc),
                 *(undefined4 *)((uint)*(byte *)((int)param_2 + 0x11) * 4 + 0x2ce476b8),
                 *(undefined4 *)((uint)bVar1 * 4 + 0x2ce476cc),uRam2ce476bc);
  }
  *(byte *)((int)param_2 + 0xf) = bVar1;
  *(undefined1 *)((int)param_2 + 0x11) = 1;
  iVar4 = (**(code **)(iVar4 + ((uint)bVar1 * 5 + 0x9d) * 4))(param_2,uVar7,uVar2);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar6 = FUN_0caaf2b4(0x2cd0f060);
    if (iVar6 != 0) {
      FUN_0c1e805c(0x2cd0f140,0x2ce4759c,uVar3,*(undefined1 *)(param_2 + 5),iVar4);
    }
  }
  return iVar4;
}


