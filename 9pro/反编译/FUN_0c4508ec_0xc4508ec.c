// FUN_0c4508ec @ 0xc4508ec  (thumb)

int FUN_0c4508ec(undefined4 param_1,int param_2,uint param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [12];
  
  uVar8 = 0;
  uVar6 = param_3 * 6 - 6;
  *param_6 = 0;
  if (param_3 < 3) {
    iVar10 = -0x6100;
  }
  else {
    iVar7 = (param_3 - 1) * 8;
    func_0x0c4349f0(param_4,param_2,8);
    func_0x0c434b28(param_5,param_2 + 8,iVar7);
    iVar4 = param_5 + iVar7 + -8;
    iVar9 = iVar4;
    for (; uVar6 != 0 || uVar8 != 0; uVar6 = uVar6 - 1) {
      uVar5 = 0x38;
      pbVar3 = (byte *)(param_4 + -1);
      do {
        uVar11 = 0x20 - uVar5;
        uVar2 = uVar5 - 0x20;
        uVar1 = uVar5 & 0xff;
        pbVar3 = pbVar3 + 1;
        uVar5 = uVar5 - 8;
        *pbVar3 = ((byte)(uVar6 >> uVar1) | (byte)(uVar8 << (uVar11 & 0xff)) |
                  (byte)(uVar8 >> (uVar2 & 0xff))) ^ *pbVar3;
      } while (uVar5 != 0xfffffff8);
      func_0x0c4349f0(auStack_40,param_4,8);
      func_0x0c4349f0(auStack_38,iVar9,8);
      iVar10 = lv_freetype_drop_face_id(param_1,auStack_40,0x10,auStack_50,auStack_54);
      if (iVar10 != 0) {
        func_0x0c4349c0(param_5,0,iVar7);
        goto LAB_0c45094a;
      }
      func_0x0c4349f0(param_4,auStack_50,8);
      func_0x0c4349f0(iVar9,auStack_48,8);
      iVar10 = iVar4;
      if (param_5 != iVar9) {
        iVar10 = iVar9 + -8;
      }
      uVar8 = uVar8 - (uVar6 == 0);
      iVar9 = iVar10;
    }
    iVar10 = 0;
    *param_6 = iVar7;
LAB_0c45094a:
    FUN_0c0a64b0(auStack_40,0x10);
    FUN_0c0a64b0(auStack_50);
  }
  return iVar10;
}


