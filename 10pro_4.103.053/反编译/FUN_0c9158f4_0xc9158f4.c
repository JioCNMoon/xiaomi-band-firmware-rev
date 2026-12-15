// FUN_0c9158f4 @ 0xc9158f4  (thumb)

undefined4 FUN_0c9158f4(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_88 [32];
  int iStack_68;
  
  if ((param_1 == (int *)0x0) || (param_2 == (uint *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccdae08,0x2ccdad88,0x2ce07ef8);
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0x2ccdaddc;
    if (param_3 == 0) {
      uVar5 = 0x2cc33124;
    }
    iVar1 = FUN_0ca53f70(uVar5);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca284b8(uVar5,0x401);
      if (iVar1 == -1) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccdae40,0x2ccdad88,0x2ce07ef8,*puVar4);
        uVar5 = 0xfffffffd;
      }
      else {
        func_0x0c596e18(auStack_88,0,0x68);
        iVar2 = FUN_0ca27958(iVar1,auStack_88);
        if (iVar2 < 0) {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2ccdae64,0x2ccdad88,0x2ce07ef8,*puVar4);
          if (-1 < iVar1) {
            FUN_0ca2661c(iVar1);
          }
          uVar5 = 0xfffffffc;
        }
        else {
          if (0xf59f < iStack_68 - 0x19U) {
            FUN_0ca4ef40(3,0,0x2ccdae7c,0x2ccdad88,0x2ce07ef8,iStack_68);
            if (-1 < iVar1) {
              FUN_0ca2661c(iVar1);
            }
            iVar1 = FUN_0ca46c70(uVar5);
            if (iVar1 != 0) {
              puVar4 = (undefined4 *)FUN_0ca40254();
              FUN_0ca4ef40(3,0,0x2ccdaec4,0x2ccdad88,0x2ce07ef8,uVar5,*puVar4);
            }
            return 0xfffffffb;
          }
          iVar2 = FUN_0ca57fd4(iStack_68);
          *param_1 = iVar2;
          if (iVar2 == 0) {
            puVar4 = (undefined4 *)FUN_0ca40254(0,0);
            FUN_0ca4ef40(3,0,0x2ccdae94,0x2ccdad88,0x2ce07ef8,*puVar4);
            if (-1 < iVar1) {
              FUN_0ca2661c(iVar1);
            }
            uVar5 = 0xfffffffe;
          }
          else {
            uVar3 = FUN_0ca28e80(iVar1,iVar2,iStack_68);
            if (uVar3 < 0x18) {
              FUN_0ca57f88(*param_1);
              *param_1 = 0;
              puVar4 = (undefined4 *)FUN_0ca40254();
              FUN_0ca4ef40(3,0,0x2ccdaeac,0x2ccdad88,0x2ce07ef8,*puVar4);
              uVar5 = 0xfffffff9;
              *param_2 = uVar3;
            }
            else {
              *param_2 = uVar3;
              uVar5 = 0;
            }
            if (-1 < iVar1) {
              FUN_0ca2661c(iVar1);
              return uVar5;
            }
          }
        }
      }
    }
    else {
      FUN_0ca4ef40(4,0,0x2ccdae20,0x2ccdad88,0x2ce07ef8);
      uVar5 = 0xfffffff8;
    }
  }
  return uVar5;
}


