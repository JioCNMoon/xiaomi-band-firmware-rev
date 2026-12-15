// FUN_0c62f088 @ 0xc62f088  (thumb)

undefined4 FUN_0c62f088(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if (pbRam201066dc == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7c10);
  }
  else {
    if (-1 < *(int *)(pbRam201066dc + 0xc)) {
      FUN_0c62ec24();
      pbVar2 = pbRam201066dc;
      iVar7 = *(int *)(pbRam201066dc + 0xc);
      bVar1 = *pbRam201066dc;
      uVar5 = (uint)bVar1;
      *(int *)(pbRam201066dc + 0xc) = iVar7 + -1;
      pbVar2[1] = bVar1;
      pbVar2[2] = pbVar2[iVar7 * 8 + 0x10];
      if (uVar5 == 10) {
        pbVar2[2] = bVar1;
        uVar6 = (uint)pbVar2[iVar7 * 8 + 0x10];
        *pbVar2 = pbVar2[iVar7 * 8 + 0x10];
        if (param_2 == 0) {
          *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(pbVar2 + iVar7 * 8 + 0x14);
        }
        else {
          *(int *)(pbVar2 + 8) = param_2;
        }
      }
      else {
        if (*(int *)(uVar5 * 0x10 + 0x2cdc7cdc) == 0) {
          pbVar2[2] = 10;
          uVar6 = (uint)pbVar2[iVar7 * 8 + 0x10];
          *pbVar2 = pbVar2[iVar7 * 8 + 0x10];
          if (param_2 == 0) {
            *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(pbVar2 + iVar7 * 8 + 0x14);
          }
          else {
            *(int *)(pbVar2 + 8) = param_2;
          }
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7c10,
                       *(undefined4 *)(uVar5 * 0x10 + 0x2cdc7cd4));
          (**(code **)((uint)pbRam201066dc[1] * 0x10 + 0x2cdc7cdc))(param_1,0);
          pbVar3 = pbRam201066dc;
          pbRam201066dc[2] = 10;
          uVar6 = (uint)pbVar2[iVar7 * 8 + 0x10];
          uVar5 = (uint)pbVar3[1];
          *pbVar3 = pbVar2[iVar7 * 8 + 0x10];
          iVar4 = param_2;
          if (param_2 == 0) {
            iVar4 = *(int *)(pbVar2 + iVar7 * 8 + 0x14);
          }
          *(int *)(pbVar3 + 8) = iVar4;
          if (uVar5 == 10) goto LAB_0c62f132;
        }
        if (uVar6 != 10) {
          FUN_0ca4ef40(6,0,0x2cc4f098,0x2cc4e0d8,0x2cdc7c10,
                       *(undefined4 *)(uVar5 * 0x10 + 0x2cdc7cd4),
                       *(undefined4 *)(uVar6 * 0x10 + 0x2cdc7cd4));
          uVar6 = (uint)*pbRam201066dc;
        }
      }
LAB_0c62f132:
      if (*(int *)(uVar6 * 0x10 + 0x2cdc7cd8) != 0) {
        func_0x0c5972e8(param_1);
        if (param_2 == 0) {
          param_2 = *(int *)(pbVar2 + iVar7 * 8 + 0x14);
        }
        FUN_0ca4ef40(6,0,0x2cc4f0e0,0x2cc4e0d8,0x2cdc7c10,
                     *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4),param_2);
        (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))
                  (param_1,*(undefined4 *)(pbRam201066dc + 8));
      }
      return 1;
    }
    FUN_0ca4ef40(4,0,0x2cc4f10c,0x2cc4e0d8,0x2cdc7bfc);
    FUN_0ca4ef40(4,0,0x2cc4f10c,0x2cc4e0d8,0x2cdc7c10);
  }
  return 0;
}


