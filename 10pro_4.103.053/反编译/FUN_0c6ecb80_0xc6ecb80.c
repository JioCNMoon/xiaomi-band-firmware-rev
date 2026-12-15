// FUN_0c6ecb80 @ 0xc6ecb80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6ecad6) */
/* WARNING: Removing unreachable block (ram,0x0c6ecae0) */
/* WARNING: Removing unreachable block (ram,0x0c6ecaf0) */
/* WARNING: Removing unreachable block (ram,0x0c6ecb18) */
/* WARNING: Removing unreachable block (ram,0x0c6ec9a2) */
/* WARNING: Removing unreachable block (ram,0x0c6ec9a6) */
/* WARNING: Removing unreachable block (ram,0x0c6ec9a8) */
/* WARNING: Removing unreachable block (ram,0x0c6ecb4e) */

void FUN_0c6ecb80(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  int iStack_4c;
  undefined1 uStack_2f;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc75c80,0x2cc0608c);
    return;
  }
  func_0x0c596e18(&uStack_50,0,0x28);
  uVar6 = 1;
  FUN_0ca4ef40(6,0,0x2cc75bc8,0x2cc0608c,0x2cdd4628,1,0,param_1,uRam20109a70);
  uStack_50 = 0;
  uStack_2f = FUN_0c6e7e3c();
  if (iRam20109a08 != 0) {
    func_0x0c596ec8();
    iRam20109a08 = 0;
  }
  iVar5 = iRam20109a90;
  if (iRam20109a90 != 0) {
    for (iVar1 = func_0x0c597308(iRam20109a90); iVar1 != 0; iVar1 = func_0x0c597628(iVar5,iVar1)) {
      iVar2 = FUN_0c6ec224();
      (**(code **)(iVar2 + 8))(iVar1);
      FUN_0c8a2068(iVar1);
    }
    func_0x0c596ba8(iVar5,0);
    func_0x0c596b38(iVar5);
  }
  iVar5 = iRam20109aa8;
  iRam20109a90 = 0;
  if (iRam20109aa8 != 0) {
    for (iVar1 = func_0x0c597308(iRam20109aa8); iVar1 != 0; iVar1 = func_0x0c597628(iVar5,iVar1)) {
      iVar2 = FUN_0c6ec224();
      (**(code **)(iVar2 + 8))(iVar1);
      FUN_0c8a2068(iVar1);
    }
    func_0x0c596ba8(iVar5,0);
    func_0x0c596b38(iVar5);
  }
  iRam20109aa8 = 0;
  uStack_4f = 1;
  if ((param_1 != 0) &&
     (puVar3 = (undefined4 *)func_0x0c597308(param_1), puVar3 != (undefined4 *)0x0)) {
    iVar5 = 0;
    do {
      puVar4 = (undefined4 *)FUN_0c8a2f00(*puVar3,puVar3[1],puVar3[2]);
      if (puVar4 == (undefined4 *)0x0) {
        FUN_0ca4ef40(6,0,0x2cc75c0c,0x2cc0608c,0x2cdd460c,uVar6,*puVar3,puVar3[1],puVar3[2]);
      }
      else {
        if (iVar5 == 0) {
          iVar5 = func_0x0c596910(0xc);
          if (iVar5 == 0) {
            iRam20109aa8 = 0;
            return;
          }
          func_0x0c597580(iVar5,0x70);
        }
        iVar1 = func_0x0c5971d0(iVar5);
        if (iVar1 != 0) {
          func_0x0c595e00(iVar1,0,0x70);
          FUN_0c8a2228(iVar1,puVar4);
          FUN_0ca4ef40(6,0,0x2cc75c48,0x2cc0608c,0x2cdd460c,uVar6,*puVar4,puVar4[1],puVar4[2],
                       puVar4[0x1a]);
          iVar2 = FUN_0c6ec224();
          (**(code **)(iVar2 + 0xc))(iVar1);
        }
      }
      puVar3 = (undefined4 *)func_0x0c597628(param_1,puVar3);
    } while (puVar3 != (undefined4 *)0x0);
    if (iVar5 != 0) {
      iVar1 = func_0x0c597308(iVar5);
      if (iVar1 != 0) {
        uRam20109aa4 = uStack_4f;
        iRam20109aa8 = iVar5;
        iStack_4c = iVar5;
        FUN_0c6ee7cc(3,&uStack_50);
        return;
      }
      func_0x0c596b38(iVar5);
    }
  }
  iRam20109aa8 = 0;
  return;
}


