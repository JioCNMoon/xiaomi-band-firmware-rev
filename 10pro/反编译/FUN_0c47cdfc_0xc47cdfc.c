// FUN_0c47cdfc @ 0xc47cdfc  (thumb)

void FUN_0c47cdfc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined1 uStack_20;
  
  uVar1 = func_0x0c4c79e0();
  iVar2 = func_0x0c4c8210(param_1);
  if (iVar2 == 0x1e) {
    iVar3 = func_0x0c4c8938(uVar1,1);
    FUN_0c130d20(6,0x2cba471c,0x2cba48a8,0x2cd2327c,iVar3);
    iVar2 = iRam2011148c;
    if (iVar3 == 0) {
      if ((iRam2011148c != 0) && (*(int *)(iRam2011148c + 4) != 0)) {
        *(undefined1 *)(*(int *)(iRam2011148c + 0x84) + 0x38) = 2;
        FUN_0c99d07c(*(undefined4 *)(iVar2 + 4));
        func_0x0c4c89d0(auStack_48,*(undefined4 *)(iRam2011148c + 0x84),0x38);
        uStack_20 = 2;
        uStack_40 = 1;
        puVar4 = *(undefined4 **)(iRam2011148c + 0x84);
        if (puVar4[0x10] == 0) {
          FUN_0c130d20(6,0x2cba4730,0x2cba48a8,0x2cd2327c,puVar4[1],*puVar4,
                       *(undefined1 *)(puVar4 + 10));
          FUN_0c479c4c(*(undefined4 *)(iRam2011148c + 0x84),auStack_48);
          puVar4 = *(undefined4 **)(iRam2011148c + 0x84);
        }
        func_0x0c4c89d0(puVar4,auStack_48,0x38);
      }
    }
    else {
      func_0x0c4c8518(uVar1,1);
      func_0x0c4c8980(auStack_48,0,0x2c);
      uStack_44 = 0x280005;
      (*pcRam200eb6e4)(auStack_48);
    }
  }
  return;
}


