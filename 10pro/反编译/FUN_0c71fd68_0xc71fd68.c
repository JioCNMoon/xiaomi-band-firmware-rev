// FUN_0c71fd68 @ 0xc71fd68  (thumb)

void FUN_0c71fd68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  uVar1 = FUN_0c714708(0x2cc26c9c);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc26f1c,0x2cd9e984,param_4,param_5,param_7);
  }
  puVar2 = (undefined4 *)hidd_receive_report_cb(0x170);
  if (puVar2 == (undefined4 *)0x0) {
    iVar4 = FUN_0c714708(0x2cc26c9c);
    if (iVar4 != 0) {
      FUN_0c130cf8(6,0x2cc26f64);
      return;
    }
  }
  else {
    iVar4 = param_7;
    if (param_7 != 0) {
      iVar4 = 1;
    }
    func_0x0c4c8db0(auStack_8a,param_2,param_3);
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
    func_0x0c4c8980(auStack_68,0);
    FUN_0c70f540(auStack_a0,auStack_68);
    iVar4 = FUN_0c70fc74(auStack_a0,0x2cd9a76c,puVar2);
    if (iVar4 == 0) {
      FUN_0c5f9cf0(puVar2);
      iVar4 = FUN_0c714708(0x2cc26c9c);
      if (iVar4 != 0) {
        if (iStack_90 == 0) {
          iStack_90 = 0x2cb77080;
        }
        FUN_0c6427d0(0x2cc26fac,iStack_90);
        return;
      }
    }
    else {
      FUN_0c5f9cf0(puVar2);
      iVar4 = FUN_0c718698(*(undefined2 *)(param_1 + 0xe),auStack_68,uStack_94,0,0);
      if (iVar4 == 0) {
        uVar1 = FUN_0c714708(0x2cc26c9c);
        if (3 < uVar1) {
          FUN_0c6427d0(0x2cc27014);
          return;
        }
      }
      else {
        iVar3 = FUN_0c714708(0x2cc26c9c);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc26fd4,iVar4);
        }
      }
    }
  }
  return;
}


