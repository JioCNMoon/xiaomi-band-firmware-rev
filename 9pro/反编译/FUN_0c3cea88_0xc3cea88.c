//  @ 0xc3cea88  (thumb)

void FUN_0c3cea88(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  
  if ((param_2 == 0) && (param_3 != 0)) {
    for (iVar5 = 0; iVar5 < (int)(param_4 >> 4); iVar5 = iVar5 + 1) {
      func_0x0c06b0e8(6,0x2c7504d0,0x2c6eee02,0x2c751044,*(undefined4 *)(param_3 + 8));
      if (*(int *)(param_3 + 8) == 1) {
        if (cRam200b5d14 != '\0') {
          iVar2 = FUN_0c3c892c();
          if (iVar2 == 0) {
            if (cRam200b5c30 == '\x01') {
              FUN_0c3c7890(&uStack_4c);
              iVar3 = iStack_3c + 1;
              iVar4 = iStack_38 + 0x76c;
              uVar7 = uStack_40;
              uVar8 = uStack_44;
              uVar9 = uStack_48;
              uVar10 = uStack_4c;
              func_0x0c06b0e8(6,0x2c74f578,0x2c6eee02,0x2c75102b,iVar4,iVar3,uStack_40,uStack_44,
                              uStack_48,uStack_4c);
              iVar2 = FUN_0c3c6b86(0x200b5d18,0x200b5d44,&uStack_4c);
              if (iVar2 == 0) {
                func_0x0c06b0e8(6,0x2c750509,0x2c6eee02,0x2c75102b,iVar4,iVar3,uVar7,uVar8,uVar9,
                                uVar10);
                goto LAB_0c3cead6;
              }
            }
            cRam200b5e39 = 5;
            FUN_0c3ce76c(0x2c7504fe);
            cRam200b5e39 = '\0';
          }
          else {
            FUN_0c3ce964(0x2c7504fe);
          }
        }
LAB_0c3cead6:
        if ((cRam200b62b2 == '\x01') && (uVar6 = (uint)bRam200b5e40, uVar6 == 0)) {
          FUN_0c3cc240();
          uRam200b5fc0 = uVar6;
          func_0x0c099a74(0x200b5fc0,&UNK_0c44d3b9,3000,0,27000,0);
        }
      }
      else if (((((*(int *)(param_3 + 8) == 2) && (FUN_0c3cd388(), cRam200b5d70 != '\0')) &&
                (bRam200b5e40 != 0)) &&
               ((iVar2 = FUN_0c3c892c(), iVar2 != 0 && (cRam200b5d7c == '\0')))) &&
              (cVar1 = cRam200b5d7d, cRam200b5d7d == '\0')) {
        cRam200b5e39 = 5;
        FUN_0c3cc990(0x2c750528);
        cRam200b5e39 = cVar1;
      }
      param_3 = param_3 + 0x10;
    }
  }
  return;
}


