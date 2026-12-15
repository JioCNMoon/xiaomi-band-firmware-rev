// FUN_0c634f00 @ 0xc634f00  (thumb)

/* WARNING: Possible PIC construction at 0x0c634f6e: Changing call to branch */

void FUN_0c634f00(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c0 [424];
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdc8678;
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
  iVar1 = FUN_0c633804();
  if (iVar1 == 0) {
    if (param_1 != 0) {
      FUN_0c8fb754();
      goto FUN_0c634e5c;
    }
  }
  else {
    (**(code **)(iVar1 + 0x30))(iVar1,param_1);
    if (param_1 != 0) {
      FUN_0c8fb754(0);
      if ((*(code **)(iVar1 + 0x94) != (code *)0x0) &&
         (puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x94))(iVar1,0,0), puVar2 != (undefined4 *)0x0
         )) {
        func_0x0c596428(*puVar2);
        (*(code *)0x1c065685)(puVar2);
        return;
      }
      (**(code **)(iVar1 + 0x3c))(iVar1,1);
FUN_0c634e5c:
      FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc871c);
      func_0x0c596e18(auStack_1c0,0,0x1b0);
      FUN_0c8a99ac(auStack_1c0,0x530001);
      FUN_0c8a993c(auStack_1c0,2);
      FUN_0c8a9284(auStack_1c0,1);
      FUN_0c8a929c(auStack_1c0,1);
      FUN_0c8a92b4(auStack_1c0,1);
      FUN_0c8a92cc(auStack_1c0,1);
      FUN_0c8a9264(auStack_1c0,0xffffffff);
      FUN_0c8a9274(auStack_1c0,0xf);
      FUN_0c8a91dc(auStack_1c0,0xc634a29);
      FUN_0c8a91ec(auStack_1c0,0xc6349ed);
      FUN_0c8a9194(auStack_1c0,1);
      FUN_0c8a9314(auStack_1c0);
      return;
    }
  }
  return;
}


