// FUN_0c84cf7c @ 0xc84cf7c  (thumb)

void FUN_0c84cf7c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uStack_30;
  
  FUN_0ca4ef40(6,0,0x2cca8744,0x2ccbb310,0x2cdefba8);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b5c,0x2ccbb310,0x2cdefba8);
    uVar9 = CONCAT44(uRam201164dc,uRam201164d8);
  }
  else {
    if (piRam201164e0 == (int *)0x0) {
      piRam201164e0 = (int *)func_0x0c596910(0xad8);
    }
    *piRam201164e0 = param_3;
    if (param_3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccbc124,0x2ccbb310,0x2cdefba8);
      uVar9 = CONCAT44(uRam201164dc,uRam201164d8);
    }
    else {
      (**(code **)(param_3 + 0x14))(param_3);
      (**(code **)(*piRam201164e0 + 0x50))(*piRam201164e0,0xc84c479,param_2);
      FUN_0c909258(param_2);
      uVar1 = func_0x0c5974a8();
      func_0x0c596960(uVar1,0);
      func_0x0c596248(param_2,0x150,0x1e0);
      uVar2 = FUN_0ca41974(0x2ccbc140);
      iVar3 = FUN_0c5f96d8(param_2,uVar2,0,0,0);
      piRam201164e0[0x2b5] = iVar3;
      iVar3 = func_0x0c597210(iVar3,0xffffffff);
      if (iVar3 != 0) {
        func_0x0c5966a0(iVar3,0xffffff,0);
      }
      func_0x0c5964b8(param_2,0x10);
      uVar2 = FUN_0c89e6c8(param_2);
      iVar3 = 0;
      func_0x0c596248(uVar2,0x150,0x1a8);
      func_0x0c596078(uVar2,0xc);
      func_0x0c595b40(uVar2,3);
      func_0x0c5964b8(uVar2,0x20);
      func_0x0c596cf0(uVar2,0x10);
      func_0x0c597290(uVar2,2,0,0x38);
      uStack_30 = uStack_30 & 0xff000000;
      func_0x0c5964d0(uVar2,uStack_30,0);
      func_0x0c597288(uVar2,0,0);
      func_0x0c597238(uVar2,0,0);
      piVar4 = piRam201164e0;
      pbVar5 = (byte *)piRam201164e0[0x2b4];
      if (pbVar5 == (byte *)0x0) {
        piRam201164e0[0x2b3] = 0;
      }
      else {
        uVar7 = (uint)*pbVar5;
        piRam201164e0[0x2b3] = 0;
        uVar8 = uVar7;
        if (9 < uVar7) {
          uVar8 = 10;
        }
        if (uVar7 != 0) {
          iVar6 = 0;
          while( true ) {
            if (*(int *)(pbVar5 + iVar6 * 4 + 4) == 0) {
              FUN_0ca4ef40(3,0,0x2ccbc158,0x2ccbb310,0x2cdefb9c);
              piVar4 = piRam201164e0;
            }
            else {
              FUN_0c84c82c(uVar2,*(int *)(pbVar5 + iVar6 * 4 + 4),piVar4[0x2b3],iVar3);
              iVar3 = iVar3 + 0xa8;
              piRam201164e0[0x2b3] = piRam201164e0[0x2b3] + 1;
              piVar4 = piRam201164e0;
            }
            piRam201164e0 = piVar4;
            if ((int)uVar8 <= iVar6 + 1) break;
            iVar6 = iVar6 + 1;
            pbVar5 = (byte *)piVar4[0x2b4];
          }
        }
      }
      func_0x0c596960(uVar1,1);
      func_0x0c5974f0(param_2);
      uVar9 = FUN_0ca4fa14(0);
    }
  }
  uRam201164dc = (undefined4)((ulonglong)uVar9 >> 0x20);
  uRam201164d8 = (undefined4)uVar9;
  return;
}


