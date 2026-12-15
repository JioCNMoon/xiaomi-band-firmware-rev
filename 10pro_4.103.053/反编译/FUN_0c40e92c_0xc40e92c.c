// FUN_0c40e92c @ 0xc40e92c  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c40e992 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c40e92c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = *(int *)(param_3 + 0x14);
  uVar3 = (*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x10)) - 1;
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(iVar1 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
  func_0x0c597190(*(undefined4 *)(iVar1 + 0x20),&uStack_58);
  FUN_0c4075a0(&uStack_48);
  uVar5 = FUN_0ca9d338(uStack_54);
  uVar2 = FUN_0ca9d338(uStack_58);
  FUN_0c4079e8(uVar2,param_2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),&uStack_48);
  *puVar4 = uStack_48;
  puVar4[1] = uStack_44;
  puVar4[2] = uStack_40;
  puVar4[3] = uStack_3c;
  puVar4[4] = uStack_38;
  puVar4[5] = uStack_34;
  puVar4[6] = uStack_30;
  puVar4[7] = uStack_2c;
  puVar4[8] = uStack_28;
  puVar4[9] = uStack_24;
  puVar4[10] = uStack_20;
  puVar4[0xb] = uStack_1c;
  return 0;
}


