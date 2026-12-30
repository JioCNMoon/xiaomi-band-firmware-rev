// FUN_0c0eec84 @ 0xc0eec84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0eec84(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_30;
  int aiStack_2c [2];
  
  FUN_0c06b0e8(6,0x2c643f47,0x2c7439c5,0x2c64633b);
  if (param_2 < 0xd) {
    switch(param_2) {
    case 2:
      bt_drv_reg_op_currentfreeaclbuf_get(0);
      FUN_0c0ea0cc(2,0);
      break;
    default:
      goto LAB_0c0eecc2;
    case 6:
    case 8:
LAB_0c0eece0:
      bt_drv_reg_op_currentfreeaclbuf_get(0);
      break;
    case 0xc:
      uVar1 = FUN_0c3451e0(param_3);
      FUN_0c06b0e8(4,0x2c643f6c,0x2c7439c5,0x2c6462fb,uVar1);
      if (cRam200ba49d != '\0') {
        iVar2 = FUN_0c0f708c(uRam200ba4ac);
        uVar1 = FUN_0c3451e0(iVar2 + 6);
        FUN_0c06b0e8(6,0x2c643f84,0x2c7439c5,0x2c6462fb,uVar1);
        iVar5 = FUN_0c3451e0(iVar2);
        FUN_0c06b0e8(6,0x2c643fa3,0x2c7439c5,0x2c6462fb,iVar5);
        iVar3 = FUN_0c3451cc(iVar2 + 6,0x200ba4a4);
        if (iVar3 == 0) {
          uVar1 = FUN_0c3451e0(0x200ba4a4);
          FUN_0c06b0e8(6,0x2c643fc2,0x2c7439c5,0x2c6462fb,uVar1);
        }
        else {
          iVar4 = FUN_0c3451cc(iVar2,0x200ba49e);
          if (iVar4 == 0) {
            uVar1 = FUN_0c3451e0(0x200ba49e);
            FUN_0c06b0e8(6,0x2c643fe5,0x2c7439c5,0x2c6462fb,uVar1);
            return iVar3;
          }
          iStack_30 = FUN_0c3451cc(iVar2,param_3);
          if (iStack_30 == 0) {
            FUN_0c06b0e8(6,0x2c644007,0x2c7439c5,0x2c6462fb,iVar5);
            aiStack_2c[0] = iStack_30;
            FUN_0c0f70ae(uRam200ba4ac,&iStack_30,aiStack_2c);
            FUN_0c06b0e8(6,0x2c64402a,0x2c7439c5,0x2c6462fb);
            for (iVar3 = 0; iVar3 < aiStack_2c[0]; iVar3 = iVar3 + 1) {
              iVar5 = iVar3 * 0x1c + iStack_30;
              uVar1 = FUN_0c3451e0(iVar5 + 0x10);
              FUN_0c06b0e8(6,0x2c643a40,0x2c7439c5,0x2c6462fb,iVar3,uVar1);
              uVar1 = FUN_0c3451e0(iVar5 + 0x16);
              iVar5 = iVar3;
              FUN_0c06b0e8(6,_FUN_0c0eeee4,0x2c7439c5,0x2c6462fb,iVar3,uVar1);
            }
            if (iStack_30 != 0) {
              FUN_0c070790();
              iStack_30 = 0;
            }
            FUN_0c3413a6(iVar2,param_3);
            FUN_0c3413a6(0x200ba49e,param_3);
            FUN_0c0e9d48(0x2c6439b7,0x200ba49e);
            FUN_0c0edc2c(iVar2,1);
            FUN_0c0f70ae(uRam200ba4ac,&iStack_30,aiStack_2c);
            FUN_0c06b0e8(6,0x2c64404c,0x2c7439c5,0x2c6462fb);
            for (iVar2 = 0; iVar2 < aiStack_2c[0]; iVar2 = iVar2 + 1) {
              iVar5 = iVar2 * 0x1c + iStack_30;
              uVar1 = FUN_0c3451e0(iVar5 + 0x10);
              FUN_0c06b0e8(6,0x2c643a40,0x2c7439c5,0x2c6462fb,iVar2,uVar1);
              uVar1 = FUN_0c3451e0(iVar5 + 0x16);
              iVar5 = iVar2;
              FUN_0c06b0e8(6,_FUN_0c0eeee4,0x2c7439c5,0x2c6462fb,iVar2,uVar1);
            }
            if (iStack_30 != 0) {
              FUN_0c070790();
            }
            FUN_0c06b0e8(6,0x2c64406e,0x2c7439c5,0x2c6462fb,iVar5);
            multi_heap_free_impl(0x200ba49e);
            return iVar4;
          }
        }
      }
    }
    iVar5 = 1;
  }
  else {
    if ((param_2 == 0x13) || (param_2 == 0x25)) goto LAB_0c0eece0;
LAB_0c0eecc2:
    iVar5 = 0;
  }
  return iVar5;
}


