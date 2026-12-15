// FUN_0cabacd8 @ 0xcabacd8  (thumb)

void FUN_0cabacd8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_a0 [12];
  undefined2 uStack_94;
  int iStack_90;
  undefined2 uStack_8c;
  undefined1 auStack_8a [34];
  undefined1 auStack_68 [68];
  
  uVar1 = FUN_0caaf2b4(0x2cd0bc7c);
  if (3 < uVar1) {
    FUN_0c1e805c(0x2cd0befc,0x2ce46dd4,param_4,param_5,param_7);
  }
  puVar2 = (undefined4 *)FUN_0c914ed4(0x180);
  if (puVar2 == (undefined4 *)0x0) {
    iVar4 = FUN_0caaf2b4(0x2cd0bc7c);
    if (iVar4 != 0) {
      FUN_0ca4ef74(6,0x2cd0bf44);
      return;
    }
  }
  else {
    iVar4 = param_7;
    if (param_7 != 0) {
      iVar4 = 1;
    }
    func_0x0cbbb388(auStack_8a,param_2,param_3);
    *(undefined2 *)(puVar2 + 2) = 2;
    *(char *)(puVar2 + 4) = (char)param_4;
    *(undefined1 *)((int)puVar2 + 0x13) = 1;
    uStack_8c = (undefined2)param_3;
    *puVar2 = 0x180016;
    puVar2[3] = &uStack_8c;
    puVar2[5] = param_5;
    *(char *)(puVar2 + 6) = (char)iVar4;
    puVar2[7] = param_7;
    *(undefined1 *)((int)puVar2 + 0x11) = 0;
    func_0x0cbbb510(auStack_68,0);
    FUN_0caa9eb8(auStack_a0,auStack_68);
    iVar4 = FUN_0caaa5ec(auStack_a0,0x2ce42a40,puVar2);
    if (iVar4 == 0) {
      FUN_0c914ef4(puVar2);
      iVar4 = FUN_0caaf2b4(0x2cd0bc7c);
      if (iVar4 != 0) {
        if (iStack_90 == 0) {
          iStack_90 = 0x2cbccee8;
        }
        FUN_0c1e805c(0x2cd0bf8c,iStack_90);
        return;
      }
    }
    else {
      FUN_0c914ef4(puVar2);
      iVar4 = FUN_0cab3534(*(undefined2 *)(param_1 + 0xe),auStack_68,uStack_94,0,0);
      if (iVar4 == 0) {
        uVar1 = FUN_0caaf2b4(0x2cd0bc7c);
        if (3 < uVar1) {
          FUN_0c1e805c(0x2cd0bff4);
          return;
        }
      }
      else {
        iVar3 = FUN_0caaf2b4(0x2cd0bc7c);
        if (iVar3 != 0) {
          FUN_0c1e805c(0x2cd0bfb4,iVar4);
        }
      }
    }
  }
  return;
}


