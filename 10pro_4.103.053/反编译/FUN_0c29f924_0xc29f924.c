// FUN_0c29f924 @ 0xc29f924  (thumb)

int FUN_0c29f924(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_fc [12];
  undefined1 auStack_f0 [8];
  uint uStack_e8;
  int iStack_e0;
  int iStack_dc;
  undefined1 auStack_88 [16];
  int iStack_78;
  int iStack_74;
  
  *param_4 = 0;
  iVar1 = FUN_0ca46f2c(param_2,0x2ccd822c);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    iVar1 = 0x17;
    iVar3 = 0;
    goto LAB_0c29f970;
  }
  uVar2 = FUN_0ca4686c();
  iVar1 = FUN_0ca27958(uVar2,auStack_f0);
  if ((iVar1 == -1) || ((uStack_e8 & 0xf000) != 0x8000)) {
LAB_0c29f964:
    iVar1 = 0;
  }
  else {
    FUN_0ca47014(*param_3);
    *param_3 = 0;
    iVar1 = FUN_0c2b8f34(param_1,auStack_fc,9);
    if (iVar1 == 0) {
      iVar3 = FUN_0c2b2178(0x2cbe92c0,param_2,auStack_fc);
      if (iVar3 == 0) {
        iVar1 = 0x1b;
      }
      else {
        iVar1 = FUN_0ca284b8(iVar3,0xe,0x180);
        if (iVar1 == -1) {
          iVar1 = 0x17;
        }
        else {
          iVar4 = FUN_0ca27958(iVar1,auStack_88);
          if ((iVar4 == -1) || (iStack_78 != iStack_e0)) {
LAB_0c29f9ce:
            iVar4 = FUN_0ca46db0(iVar1,0x2ccd822c);
            *param_3 = iVar4;
            if (iVar4 != 0) {
              *param_4 = iVar3;
              goto LAB_0c29f964;
            }
          }
          else if ((iStack_74 != iStack_dc) || (iVar4 = FUN_0ca276c4(iVar1,uStack_e8), iVar4 != -1))
          goto LAB_0c29f9ce;
          FUN_0ca2661c(iVar1);
          FUN_0ca2a488(iVar3);
          iVar1 = 0x17;
        }
      }
    }
    else {
      iVar3 = 0;
    }
LAB_0c29f970:
    (*pcRam200d3014)(iVar3);
  }
  return iVar1;
}


