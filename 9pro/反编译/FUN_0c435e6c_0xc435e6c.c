// FUN_0c435e6c @ 0xc435e6c  (thumb)

undefined4 *
FUN_0c435e6c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_3 == 0) {
    FUN_0c06b0e8(3,0x2c6cd28a,0x2c68a0fa,0x2c76fd59);
    puVar1 = (undefined4 *)0x0;
  }
  else if (param_4 == 0) {
    FUN_0c06b0e8(3,0x2c76e0dd,0x2c68a0fa,0x2c76fd59);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c071170(0x20);
    uVar2 = FUN_0c1f0028(param_1,param_2);
    puVar1[3] = 3;
    *(undefined2 *)(puVar1 + 4) = 0x1a8;
    *puVar1 = uVar2;
    puVar1[1] = param_3;
    *(undefined1 *)(puVar1 + 7) = 0;
    puVar1[2] = param_4;
    puVar3 = (undefined4 *)FUN_0c071170(4);
    puVar1[6] = 1;
    puVar1[5] = puVar3;
    *puVar3 = *param_5;
    close_sync_timer(puVar1[1],&UNK_0c2717d1,10,puVar1);
    close_sync_timer(puVar1[1],&UNK_0c2717d1,0x23,puVar1);
    close_sync_timer(puVar1[2],&UNK_0c2717d1,0x23,puVar1);
  }
  return puVar1;
}


