// FUN_0c206a30 @ 0xc206a30  (thumb)

int FUN_0c206a30(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [36];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [44];
  undefined1 auStack_68 [84];
  
  if (((param_2 == 3) && (iVar1 = func_0x0c597140(param_3[1],0x2cbd9b30), iVar1 == 0)) &&
     (param_3[2] != 0)) {
    iVar1 = FUN_0ca40044(0x2cbcb06c,param_3[2],1);
    if (iVar1 == 0) {
      FUN_0ca52dec();
      return 0;
    }
    pcVar4 = *(code **)(param_1 + 0x18);
    uVar5 = *param_3;
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = 0x2cbd9b40;
  }
  else {
    iVar1 = FUN_0ca61a5c(1,auStack_d0);
    if (iVar1 < 0) {
      pcVar4 = *(code **)(param_1 + 0x18);
      uVar5 = *param_3;
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = 0x2cbd9a88;
    }
    else {
      iVar1 = FUN_0ca52f8c(auStack_d0,auStack_c0);
      if (iVar1 == 0) {
        pcVar4 = *(code **)(param_1 + 0x18);
        uVar5 = *param_3;
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar3 = 0x2cbd9b18;
      }
      else {
        iVar1 = FUN_0ca4f288(auStack_68,0x50,0x2cbd9aa8,auStack_c0);
        if (-1 < iVar1) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9b48,uStack_98,uStack_9c);
          (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9b64,auStack_68,uStack_98);
          iVar1 = FUN_0ca53124(auStack_d0,auStack_c0);
          if (iVar1 == 0) {
            pcVar4 = *(code **)(param_1 + 0x18);
            uVar5 = *param_3;
            puVar2 = (undefined4 *)FUN_0ca40254();
            uVar3 = 0x2cbd9b0c;
            goto LAB_0c206b32;
          }
          iVar1 = FUN_0ca4f288(auStack_68,0x50,0x2cbd9aa8,auStack_c0);
          if (-1 < iVar1) {
            (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9b7c,auStack_68,uStack_98);
            iVar1 = FUN_0ca284b8(0x2cbd9b94,1);
            if (iVar1 < 1) {
              return iVar1;
            }
            FUN_0ca27b7c(iVar1,0x1901,auStack_94);
            FUN_0ca2661c(iVar1);
            iVar1 = FUN_0ca4f288(auStack_68,0x50,0x2cbd9aa8,auStack_94);
            if (-1 < iVar1) {
              (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9ba0,auStack_68);
              return iVar1;
            }
          }
        }
        pcVar4 = *(code **)(param_1 + 0x18);
        uVar5 = *param_3;
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar3 = 0x2cbd9b24;
      }
    }
  }
LAB_0c206b32:
  (*pcVar4)(param_1,0x2cd8065c,uVar5,uVar3,*puVar2);
  return -1;
}


