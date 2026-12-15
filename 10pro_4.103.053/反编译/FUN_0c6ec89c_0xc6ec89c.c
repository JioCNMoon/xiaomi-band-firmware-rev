// FUN_0c6ec89c @ 0xc6ec89c  (thumb)

void FUN_0c6ec89c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  int iStack_4c;
  int iStack_48;
  undefined1 uStack_2f;
  
  func_0x0c596e18(&uStack_50,0,0x28);
  iVar5 = param_1;
  FUN_0ca4ef40(6,0,0x2cc75bc8,0x2cc0608c,0x2cdd4628,param_1,param_2,param_3,uRam20109a70);
  uStack_50 = 0;
  uStack_2f = FUN_0c6e7e3c();
  if (1 < param_1 - 3U) {
    if (iRam20109a08 != 0) {
      func_0x0c596ec8();
      iRam20109a08 = 0;
    }
    iVar7 = iRam20109a90;
    if (iRam20109a90 != 0) {
      for (iVar1 = func_0x0c597308(iRam20109a90); iVar1 != 0; iVar1 = func_0x0c597628(iVar7,iVar1))
      {
        iVar2 = FUN_0c6ec224();
        (**(code **)(iVar2 + 8))(iVar1);
        FUN_0c8a2068(iVar1);
      }
      func_0x0c596ba8(iVar7,0);
      func_0x0c596b38(iVar7);
    }
    iVar7 = iRam20109aa8;
    iRam20109a90 = 0;
    if (iRam20109aa8 != 0) {
      for (iVar1 = func_0x0c597308(iRam20109aa8); iVar1 != 0; iVar1 = func_0x0c597628(iVar7,iVar1))
      {
        iVar2 = FUN_0c6ec224();
        (**(code **)(iVar2 + 8))(iVar1);
        FUN_0c8a2068(iVar1);
      }
      func_0x0c596ba8(iVar7,0);
      func_0x0c596b38(iVar7);
    }
    iRam20109aa8 = 0;
  }
  switch(param_1) {
  case 0:
    uStack_4f = 0;
    if (param_3 != 0) {
      iStack_4c = FUN_0c6ec318(param_3,1);
    }
code_r0x0c6ec9a2:
    iVar5 = iStack_4c;
    if (iStack_4c != 0) {
      iVar5 = 1;
    }
    uVar6 = uStack_4f;
    iVar7 = iStack_4c;
    if (iVar5 == 0) {
      iRam20109aa8 = iStack_4c;
      return;
    }
    goto code_r0x0c6ec9b0;
  case 1:
    uStack_4f = 1;
    if (param_3 == 0) {
      if (param_2 == 0) {
        iRam20109aa8 = 0;
        return;
      }
      iStack_4c = func_0x0c596910(0xc);
      if (iStack_4c == 0) {
        iRam20109aa8 = 0;
        return;
      }
      func_0x0c597580(iStack_4c,0x70);
      iVar5 = func_0x0c5971d0(iStack_4c);
      if (iVar5 == 0) {
        func_0x0c596b38(iStack_4c);
        iRam20109aa8 = 0;
        return;
      }
      func_0x0c595e00(iVar5,0,0x70);
      FUN_0c8a2228(iVar5,param_2);
      iVar7 = FUN_0c6ec224();
      (**(code **)(iVar7 + 0xc))(iVar5);
      iVar5 = func_0x0c597308(iStack_4c);
      if (iVar5 != 0) {
        iVar7 = FUN_0c6ec224();
        (**(code **)(iVar7 + 0xc))(iVar5);
      }
      goto code_r0x0c6ec9a2;
    }
    puVar3 = (undefined4 *)func_0x0c597308(param_3);
    if (puVar3 == (undefined4 *)0x0) {
      iRam20109aa8 = 0;
      return;
    }
    iVar7 = 0;
    do {
      puVar4 = (undefined4 *)FUN_0c8a2f00(*puVar3,puVar3[1],puVar3[2]);
      if (puVar4 == (undefined4 *)0x0) {
        FUN_0ca4ef40(6,0,0x2cc75c0c,0x2cc0608c,0x2cdd460c,iVar5,*puVar3,puVar3[1],puVar3[2]);
      }
      else {
        if (iVar7 == 0) {
          iVar7 = func_0x0c596910(0xc);
          if (iVar7 == 0) {
            iRam20109aa8 = 0;
            return;
          }
          func_0x0c597580(iVar7,0x70);
        }
        iVar1 = func_0x0c5971d0(iVar7);
        if (iVar1 != 0) {
          func_0x0c595e00(iVar1,0,0x70);
          FUN_0c8a2228(iVar1,puVar4);
          FUN_0ca4ef40(6,0,0x2cc75c48,0x2cc0608c,0x2cdd460c,iVar5,*puVar4,puVar4[1],puVar4[2],
                       puVar4[0x1a]);
          iVar2 = FUN_0c6ec224();
          (**(code **)(iVar2 + 0xc))(iVar1);
        }
      }
      puVar3 = (undefined4 *)func_0x0c597628(param_3,puVar3);
    } while (puVar3 != (undefined4 *)0x0);
    if (iVar7 == 0) {
      iRam20109aa8 = 0;
      return;
    }
    iVar5 = func_0x0c597308(iVar7);
    uVar6 = uStack_4f;
    iStack_4c = iVar7;
    if (iVar5 == 0) {
      func_0x0c596b38(iVar7);
      iRam20109aa8 = 0;
      return;
    }
    goto code_r0x0c6ec9b0;
  case 2:
    if (cRam20109a18 == '\r') {
      FUN_0c280a18();
    }
    FUN_0c6ec568();
    iStack_4c = iRam20109a94;
    param_1 = 4;
    iVar5 = iRam20109a94;
    if (iRam20109a94 != 0) {
      iVar5 = 1;
    }
    uStack_4f = 4;
    break;
  case 3:
    iVar5 = param_2;
    if (param_2 != 0) {
      iVar5 = 1;
    }
    uStack_4f = 3;
    iStack_48 = param_2;
    break;
  case 4:
    param_1 = 2;
    iVar5 = iRam20109a90;
    if (iRam20109a90 != 0) {
      iVar5 = 1;
    }
    iStack_4c = iRam20109a90;
    uStack_4f = 2;
    break;
  default:
    goto LAB_0c6ec9ba;
  }
  uVar6 = (char)param_1;
  iVar7 = iRam20109aa8;
  if (iVar5 != 0) {
code_r0x0c6ec9b0:
    iRam20109aa8 = iVar7;
    uRam20109aa4 = uVar6;
    FUN_0c6ee7cc(3,&uStack_50);
  }
LAB_0c6ec9ba:
  return;
}


