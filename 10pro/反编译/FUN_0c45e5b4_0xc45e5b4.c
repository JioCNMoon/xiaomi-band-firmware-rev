// FUN_0c45e5b4 @ 0xc45e5b4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c45e5b4(int *param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb9b7e4,0x2cb8629c,0x2cd20e38);
  }
  else {
    if (param_3 == 0) {
      param_3 = 1;
    }
    if (99 < param_3) {
      param_3 = 100;
    }
    iVar8 = param_1[1];
    switch(param_2) {
    case 0:
    case 1:
    case 5:
    case 6:
      bVar3 = false;
      bVar2 = true;
      bVar4 = false;
      break;
    case 2:
      bVar2 = false;
      bVar3 = false;
      bVar4 = true;
      break;
    case 3:
    case 4:
      bVar2 = false;
      bVar3 = false;
      bVar4 = false;
      break;
    default:
      bVar2 = false;
      bVar3 = true;
      bVar4 = false;
    }
    uVar1 = (ushort)param_3;
    if ((iVar8 != 0) && (uVar5 = func_0x0c4c8a60(iVar8), param_3 != uVar5)) {
      cRam20110a1e = '\x01';
      uRam20110a10 = uVar1;
      FUN_0c130d20(6,0x2cb9b844,0x2cb9b838,0x2cd20e38);
    }
    if (uRam20110a10 != param_3) {
      cRam20110a1e = '\x01';
      uRam20110a10 = uVar1;
      FUN_0c130d20(6,0x2cb9b87c,0x2cb9b838,0x2cd20e38);
    }
    if (cRam20110a1e != '\0') {
      cRam20110a1e = '\0';
      uRam200d0ff8 = uVar1;
    }
    if (*param_1 != 0) {
      if (iVar8 != 0) {
LAB_0c45e626:
        func_0x0c4c8618(iVar8,0x10e);
        func_0x0c4c9428(0,0x43b40000,iVar8);
        func_0x0c4c8028(iVar8,param_1[0xd],param_1[0xe]);
        func_0x0c4c91b0(iVar8,2);
        func_0x0c4c7ef8(iVar8,0,0x30000);
        if (bVar2) {
          if (param_1[0x27] == 0) {
            func_0x0c4c7ef0(iVar8);
          }
          else {
            iVar6 = FUN_0c45b168();
            if (iVar6 == 0) {
              func_0x0c4c88c8(iVar8,&UNK_0c51dc59);
            }
            else {
              func_0x0c4c88c8(iVar8,&UNK_0c51e11d);
            }
            param_1[0x27] = 0;
            func_0x0c4c7ef0(iVar8);
          }
        }
        else if (bVar4) {
          uVar5 = (uint)(byte)uRam200d0ff8;
          if (param_1[0x27] != 0) {
            iVar6 = FUN_0c45b168();
            if (iVar6 == 0) {
              func_0x0c4c88c8(iVar8,&UNK_0c51dc59);
            }
            else {
              func_0x0c4c88c8(iVar8,&UNK_0c51e11d);
            }
            param_1[0x27] = 0;
          }
          func_0x0c4c8930(param_1 + 0x11);
          param_1[0x11] = iVar8;
          iVar6 = FUN_0c45b168();
          param_1[0x1b] = -0x80000000;
          puVar7 = &UNK_0c51dc59;
          if (iVar6 != 0) {
            puVar7 = &UNK_0c51e11d;
          }
          param_1[0x12] = (int)puVar7;
          param_1[0x1c] = 100;
          param_1[0x1d] = param_1[0x10] * 1000;
          param_1[0x1a] = uVar5;
          func_0x0c4c7ce0(param_1 + 0x11);
          param_1[0x27] = 1;
        }
        else {
          func_0x0c4c7ef0(iVar8,param_3);
          if (param_1[0x27] != 0) {
            iVar6 = FUN_0c45b168();
            if (iVar6 == 0) {
              func_0x0c4c88c8(iVar8,&UNK_0c51dc59);
            }
            else {
              func_0x0c4c88c8(iVar8,&UNK_0c51e11d);
            }
            param_1[0x27] = 0;
          }
        }
        if (bVar3) {
          func_0x0c4c8960();
        }
        else {
          func_0x0c4c91b0(iVar8,1);
        }
        FUN_0c9882bc(iVar8);
        return iVar8;
      }
      iVar8 = func_0x0c4c8138();
      if (iVar8 != 0) {
        func_0x0c4c8628(iVar8,param_1[8],param_1[9]);
        func_0x0c4c9188(iVar8,(char)param_1[10],param_1[0xb],param_1[0xc]);
        func_0x0c4c82e0(iVar8,0xffffff,0x20000);
        func_0x0c4c8a98(iVar8,10,0x20000);
        func_0x0c4c92f8(iVar8,0x19,0);
        func_0x0c4c82e0(iVar8,0xffffff,0);
        func_0x0c4c8a98(iVar8,10,0);
        func_0x0c4c7ef0(iVar8,0);
        goto LAB_0c45e626;
      }
      FUN_0c130d20(3,0x2cb9b8b8,0x2cb8629c,0x2cd20e2c);
    }
    if (bVar2) {
      func_0x0c4c7ef0(0);
    }
    else if (!bVar4) {
      func_0x0c4c7ef0(0,param_3);
    }
  }
  return 0;
}


