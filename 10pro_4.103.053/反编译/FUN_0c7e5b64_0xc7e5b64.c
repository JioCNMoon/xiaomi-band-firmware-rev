// FUN_0c7e5b64 @ 0xc7e5b64  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e5ba4: Changing call to branch */

void FUN_0c7e5b64(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_48 [52];
  
  if ((iRam201122c8 != 0) &&
     (puVar2 = (undefined2 *)func_0x0c595db0(param_2), puVar2 != (undefined2 *)0x0)) {
    iVar5 = *(int *)(*(int *)(puVar2 + 4) + 0x10);
    iVar4 = *(int *)(iRam201122c8 + 0x18);
    uVar1 = *puVar2;
    if (iVar5 == 0) {
      FUN_0ca4ef40(6,0,0x2cca47d0,0x2cc966e4);
      if (iVar4 != 0) {
        puVar3 = (undefined1 *)0x2cbd9654;
        goto SUB_0c595c20;
      }
    }
    else {
      func_0x0c596e18(auStack_48,0,0x30);
      FUN_0c77cd08(uVar1,iVar5,auStack_48);
      if (iVar4 != 0) {
        puVar3 = auStack_48;
SUB_0c595c20:
        (*(code *)0x1c075625)(iVar4,puVar3);
        return;
      }
    }
    FUN_0ca4ef40(4,0,0x2cc958fc,0x2cc966e4);
  }
  return;
}


