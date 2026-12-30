// FUN_0c0a6ff6 @ 0xc0a6ff6  (thumb)

int FUN_0c0a6ff6(uint *param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int aiStack_24 [2];
  
  iVar1 = FUN_0c0a6e2a(param_1,param_2,aiStack_24,0x30);
  if (iVar1 == 0) {
    if (param_2 - (int)*param_1 < 1) {
      iVar1 = -0x60;
    }
    else {
      *param_3 = (uint)*(byte *)*param_1;
      uVar5 = *param_1 + aiStack_24[0];
      iVar1 = FUN_0c0a6e2a(param_1,uVar5,param_3 + 1,6);
      if (iVar1 == 0) {
        uVar4 = *param_1;
        uVar3 = param_3[1];
        param_3[2] = uVar4;
        uVar2 = uVar4 + uVar3;
        *param_1 = uVar2;
        if (uVar2 == uVar5) {
          FUN_0c0a64b0(param_4,0xc);
        }
        else {
          *param_4 = (uint)*(byte *)(uVar4 + uVar3);
          *param_1 = *param_1 + 1;
          iVar1 = lv_disp_set_theme(param_1,uVar5,param_4 + 1);
          if (iVar1 == 0) {
            uVar2 = *param_1;
            param_4[2] = uVar2;
            uVar2 = uVar2 + param_4[1];
            if (uVar2 != uVar5) {
              iVar1 = -0x66;
            }
            *param_1 = uVar2;
          }
        }
      }
    }
  }
  return iVar1;
}


