// FUN_0c65d368 @ 0xc65d368  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65d368(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_9c [64];
  undefined1 auStack_5c [64];
  undefined1 uStack_1c;
  
  puVar2 = (undefined4 *)func_0x0c596910(0x2c0);
  puRam20106c74 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    func_0x0c595e30(puVar2 + 5,param_3[1],0x2a8);
    *puVar2 = param_2;
    func_0x0c596e18(auStack_9c,0,0x81);
    FUN_0ca4ecfc(auStack_9c,0x2cc4f190,0x40);
    FUN_0ca4ecfc(auStack_5c,puRam20106c74 + 5,0x40);
    puVar2 = puRam20106c74;
    uStack_1c = 3;
    uVar3 = FUN_0c657ad4(auStack_9c);
    puVar2[1] = uVar3;
    puVar2 = puRam20106c74;
    *(char *)(puRam20106c74 + 3) = (char)*param_3;
    puVar2[4] = param_3[2];
    uVar3 = FUN_0c5f9af0(param_2);
    puVar1 = puRam20106c74;
    puVar2[2] = uVar3;
    FUN_0c5f9c74(puVar1[2],2);
    FUN_0c5f9c9c(puRam20106c74[2],0);
    FUN_0c5f9cb4(puRam20106c74[2],10);
    FUN_0c5f9cc4(puRam20106c74[2],100);
    FUN_0c5f9d18(puRam20106c74[2],0x2cc4ff88);
    FUN_0c5f9d50(puRam20106c74[2],0x2cc4ffac);
    FUN_0c5f9c64(puRam20106c74[2],&UNK_0c65d4ed);
    FUN_0c5f9cdc(puRam20106c74[2],*(undefined1 *)(puRam20106c74 + 3));
    (**(code **)(puRam20106c74[1] + 0x4c))(puRam20106c74[1],&UNK_0c65d481,param_2,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc5646c,_FUN_0c65d474);
  return;
}


