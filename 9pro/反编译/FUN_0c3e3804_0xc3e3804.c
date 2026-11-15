//  @ 0xc3e3804  (thumb)

void FUN_0c3e3804(uint param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar5 = param_1;
  uVar6 = param_2;
  func_0x0c06b0e8(6,0x2c757b19,0x2c6d53ef,0x2c75890c,param_1,param_2);
  if (cRam200d6df2 == '\0') {
    cRam200d6df2 = 1;
    uVar1 = (undefined2)param_2;
    puVar4 = puRam200a2ff8;
    if ((param_1 & 0xffff) == 0xffff) {
      while (puVar3 = puVar4, puVar4 = puRam200a302c, puVar3 != (uint *)0x0) {
        puVar4 = *(uint **)((int)puVar3 + iRam200a2ff4 + 4);
        if (((*puVar3 ^ param_1) & 0xffff0000) == 0) {
          FUN_0c3ddd6c(puVar3);
          FUN_0c3dc588(puVar3);
          *(undefined2 *)(puVar3 + 0x24) = uVar1;
          if ((int)((uint)*(byte *)((int)puVar3 + 0x26) << 0x1e) < 0) {
            FUN_0c3e32bc(puVar3);
          }
          else {
            FUN_0c3e31a8(puVar3,1);
          }
        }
      }
      while (puVar3 = puVar4, puVar3 != (uint *)0x0) {
        puVar4 = *(uint **)((int)puVar3 + iRam200a3028 + 4);
        if (((*puVar3 ^ param_1) & 0xffff0000) == 0) {
          FUN_0c3ddd6c(puVar3);
          FUN_0c3dc588(puVar3);
          *(undefined2 *)(puVar3 + 0x24) = uVar1;
          FUN_0c3e37a8(puVar3);
        }
      }
    }
    else {
      iVar2 = FUN_0c3db5ce(param_1,0x200a2ff4);
      if (iVar2 == 0) {
        func_0x0c06b0e8(6,0x2c757b43,0x2c6d53ef,0x2c75890c,uVar5,uVar6);
      }
      else {
        FUN_0c3ddd6c();
        FUN_0c3dc588(iVar2);
        *(undefined2 *)(iVar2 + 0x90) = uVar1;
        if ((int)((uint)*(byte *)(iVar2 + 0x26) << 0x1e) < 0) {
          FUN_0c3e32bc(iVar2);
        }
        else {
          FUN_0c3e31a8(iVar2,1);
        }
      }
      iVar2 = FUN_0c3db5ce(param_1,0x200a3028);
      if (iVar2 == 0) {
        func_0x0c06b0e8(6,0x2c757b68,0x2c6d53ef,0x2c75890c);
      }
      else {
        FUN_0c3ddd6c();
        FUN_0c3dc588(iVar2);
        *(undefined2 *)(iVar2 + 0x90) = uVar1;
        FUN_0c3e37a8(iVar2);
      }
    }
    cRam200d6df2 = '\0';
  }
  else {
    func_0x0c06b0e8(4,0x2c7578cd,0x2c6d53ef,0x2c75890c,uVar5,uVar6);
  }
  return;
}


