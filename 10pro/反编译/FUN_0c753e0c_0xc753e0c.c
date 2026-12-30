// FUN_0c753e0c @ 0xc753e0c  (thumb)

void FUN_0c753e0c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  short sStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  
  if (param_3 == (undefined4 *)0x0) {
    FUN_0c752e08(0);
    for (puVar1 = puRam2013c124; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[-2]) {
      iVar2 = puVar1[0x42];
      while (-1 < iVar2 << 0x1d) {
        puVar1 = (undefined4 *)puVar1[-2];
        if (puVar1 == (undefined4 *)0x0) goto LAB_0c753e5c;
        iVar2 = puVar1[0x42];
      }
      FUN_0c75b738(puVar1,1);
      uStack_30 = *puVar1;
      uStack_2c = *(undefined2 *)(puVar1 + 1);
      uStack_2a = 0x200;
      FUN_0c7514dc(&uStack_30,2,1);
      FUN_0c752028();
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0c72ad7c(0x2013c124,0,6,param_3);
    if ((puVar1 != (undefined4 *)0x0) && (FUN_0c752e08(), (int)(puVar1[0x42] << 0x1d) < 0)) {
      FUN_0c75b738(puVar1,1);
      uStack_30 = *puVar1;
      uStack_2c = *(undefined2 *)(puVar1 + 1);
      uStack_2a = 0x200;
      FUN_0c7514dc(&uStack_30,2,1);
      FUN_0c752028();
    }
    uStack_38 = *param_3;
    uStack_34 = CONCAT22(0x200,*(undefined2 *)(param_3 + 1));
    FUN_0c751694(&uStack_38,2,&sStack_3a);
    if ((sStack_3a == -1) && (pcRam2013c168 != (code *)0x0)) {
      sStack_28 = sStack_3a;
      uStack_24 = 0x100;
      uStack_1c = 0x16;
      uStack_2a = CONCAT11(uStack_2a._1_1_,uStack_34._2_1_);
      uStack_20 = 3;
      uStack_2c = (undefined2)uStack_34;
      uStack_30 = uStack_38;
      (*pcRam2013c168)(&uStack_30);
      status_init(param_3);
      return;
    }
  }
LAB_0c753e5c:
  status_init(param_3);
  return;
}


