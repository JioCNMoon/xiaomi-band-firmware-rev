// FUN_0cbb0bd0 @ 0xcbb0bd0  (thumb)

undefined4 * FUN_0cbb0bd0(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar6 = *puRam2014fb30;
  iVar7 = *(int *)(uVar6 + 8);
  if (iVar7 != 0) {
    if (*(int *)(uVar6 + 0xc) == 0) {
      iVar7 = 1;
    }
    else if (*(int *)(uVar6 + 0x10) == 0) {
      iVar7 = 2;
    }
    else if (*(int *)(uVar6 + 0x14) == 0) {
      iVar7 = 3;
    }
    else if (*(int *)(uVar6 + 0x18) == 0) {
      iVar7 = 4;
    }
    else if (*(int *)(uVar6 + 0x1c) == 0) {
      iVar7 = 5;
    }
    else if (*(int *)(uVar6 + 0x20) == 0) {
      iVar7 = 6;
    }
    else {
      iVar7 = 7;
      if (*(int *)(uVar6 + 0x24) != 0) {
        return (undefined4 *)0x0;
      }
    }
  }
  iVar8 = param_4;
  puVar2 = (undefined4 *)FUN_0cb5fdb4(0x70);
  if (param_2 < 3) {
    uVar3 = 2;
  }
  else {
    uVar3 = 1;
  }
  *(undefined4 **)(*puRam2014fb30 + (iVar7 + 2) * 4) = puVar2;
  uVar5 = param_1[1];
  *puVar2 = *param_1;
  puVar2[1] = uVar5;
  puVar1 = puRam2014fb30;
  *(undefined1 *)((int)param_1 + 7) = uVar3;
  uVar6 = *puVar1;
  iVar7 = iVar7 + param_2 * 0x100 + (uint)*(ushort *)(uVar6 + 4) * 0x10000;
  *(ushort *)(uVar6 + 4) = *(ushort *)(uVar6 + 4) + 1;
  puVar2[2] = iVar7;
  if (param_4 != 0) {
    uVar6 = *(ushort *)(puVar2 + 3) | 0x100;
    *(short *)(puVar2 + 3) = (short)uVar6;
  }
  if (param_2 == 3) {
    func_0x0cbbb388(puVar2 + 7,param_3,0x4c,uVar6,iVar8);
    uVar4 = *(ushort *)(puVar2 + 3) | 0x200;
    *(ushort *)(puVar2 + 3) = uVar4;
  }
  else {
    uVar4 = *(ushort *)(puVar2 + 3);
  }
  FUN_0cb5f1e4(0x2cd756b0,puVar2,iVar7,uVar4);
  return puVar2;
}


