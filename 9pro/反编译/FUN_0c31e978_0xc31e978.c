//  @ 0xc31e978  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c39e9f2) */

void FUN_0c31e978(undefined4 param_1,int *param_2,int param_3,ushort param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  int *unaff_r6;
  undefined1 *puVar7;
  undefined1 auStack_68 [20];
  int iStack_54;
  undefined4 uStack_50;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  uVar4 = uRam200d4eb4;
  uVar3 = uRam200d4eb0;
  puVar7 = auStack_38;
  if ((iRam200d4eac != 0) && (uVar1 = (uint)param_4, uVar1 < 0x7b)) {
    if (uVar1 < 0x71) {
      if (uVar1 == 0x2d) {
        uVar3 = 7;
      }
      else {
        if (uVar1 != 0x30) {
          if ((uVar1 == 0x2b) &&
             ((iVar2 = func_0x0c322c28(0x2b,param_3,6,1), iVar2 == 0 || (iVar2 == 3)))) {
            func_0x0c4349f0(auStack_30,param_3,6);
            func_0x0c3235b4(0,0x30a7c42f,auStack_30,6);
          }
          goto LAB_0c31e9a4;
        }
        uVar3 = 0xc;
      }
      func_0x0c322c28(uVar1,param_3,uVar3,0);
    }
    else {
      iVar2 = uVar1 - 0x7a;
      puVar5 = &UNK_0c31e9c0;
      iVar6 = param_3;
      switch(uVar1 - 0x71) {
      case 2:
        if ((int)((uint)*(byte *)(param_3 + 0xd8) << 0x1f) < 0) {
          param_3 = *(int *)(param_3 + 0xe0);
        }
        else {
          param_3 = param_3 + 0xd9;
        }
        *unaff_r6 = param_3;
        return;
      case 3:
        uStack_50 = 0x200d4eac;
        puVar7 = auStack_68;
        puVar5 = (undefined *)**(undefined4 **)(uVar1 + 0x22f);
        iVar6 = uVar1 - 0x71;
        iStack_54 = param_3;
      case 0:
        uVar3 = (**(code **)(puVar5 + 0x10))();
        func_0x0c3b3e60(puVar7 + 4,uVar3);
        if ((int)((uint)*(byte *)(iVar6 + 0xd8) << 0x1f) < 0) {
          func_0x0c4908d4(*(undefined4 *)(iVar6 + 0xe0),*(uint *)(iVar6 + 0xd8) & 0xfffffffe);
        }
        uVar3 = *(undefined4 *)(puVar7 + 8);
        uVar4 = *(undefined4 *)(puVar7 + 0xc);
        *(undefined4 *)(iVar6 + 0xd8) = *(undefined4 *)(puVar7 + 4);
        *(undefined4 *)(iVar6 + 0xdc) = uVar3;
        *(undefined4 *)(iVar6 + 0xe0) = uVar4;
        iVar2 = (uint)*(byte *)(iVar6 + 0xd8) << 0x1f;
        unaff_r6 = param_2;
      case 1:
        if (iVar2 < 0) {
          iVar6 = *(int *)(iVar6 + 0xe0);
        }
        else {
          iVar6 = iVar6 + 0xd9;
        }
        *unaff_r6 = iVar6;
        return;
      case 4:
        *(int *)(param_3 + 0xd8) = iRam200d4eac;
        *(undefined4 *)(param_3 + 0xdc) = uVar3;
        *(undefined4 *)(param_3 + 0xe0) = uVar4;
        if ((int)((uint)*(byte *)(param_3 + 0xd8) << 0x1f) < 0) {
          param_3 = *(int *)(param_3 + 0xe0);
        }
        else {
          param_3 = param_3 + 0xd9;
        }
        *unaff_r6 = param_3;
        return;
      case 5:
        if ((int)((uint)*(byte *)(param_3 + 0xd8) << 0x1f) < 0) {
          param_3 = *(int *)(param_3 + 0xe0);
        }
        else {
          param_3 = param_3 + 0xd9;
        }
        *unaff_r6 = param_3;
        return;
      case 6:
      case 7:
      case 8:
        func_0x0c4908d4(*(undefined4 *)(param_3 + 0xe0),(uint)param_2 & 0xfffffffe);
        uVar4 = uRam200d4eb4;
        uVar3 = uRam200d4eb0;
        *(int *)(param_3 + 0xd8) = iRam200d4eac;
        *(undefined4 *)(param_3 + 0xdc) = uVar3;
        *(undefined4 *)(param_3 + 0xe0) = uVar4;
        if ((int)((uint)*(byte *)(param_3 + 0xd8) << 0x1f) < 0) {
          param_3 = *(int *)(param_3 + 0xe0);
        }
        else {
          param_3 = param_3 + 0xd9;
        }
        *unaff_r6 = param_3;
        return;
      case 9:
        if ((int)((uint)*(byte *)(param_3 + 0xd8) << 0x1f) < 0) {
          param_3 = *(int *)(param_3 + 0xe0);
        }
        else {
          param_3 = param_3 + 0xd9;
        }
        *unaff_r6 = param_3;
        return;
      }
    }
  }
LAB_0c31e9a4:
  func_0x0c070790(param_3);
  return;
}


