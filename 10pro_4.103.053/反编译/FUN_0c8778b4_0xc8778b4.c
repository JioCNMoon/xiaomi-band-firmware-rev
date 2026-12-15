// FUN_0c8778b4 @ 0xc8778b4  (thumb)

/* WARNING: Possible PIC construction at 0x0c8778e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c87793c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c87796a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c877940) */
/* WARNING: Removing unreachable block (ram,0x0c8778e8) */
/* WARNING: Removing unreachable block (ram,0x0c87796e) */

void FUN_0c8778b4(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(param_2 + 0x38);
  iVar5 = param_2 + 0x34;
  do {
    if (iVar3 == 0) {
      func_0x0c596ba8(iVar5,0);
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      iStack_44 = param_2;
      iStack_2c = param_2;
      func_0x0c596120(uRam20101458,&uStack_48);
      piVar2 = *(int **)(param_2 + 0xd0);
      if (piVar2 == (int *)0x0) {
        return;
      }
      if (*(short *)(param_2 + 0xd4) != 0) {
        piVar2 = (int *)*piVar2;
      }
SUB_0c596b38:
      (*(code *)0x1c066089)(piVar2);
      return;
    }
    puVar1 = (undefined4 *)func_0x0c597308(iVar5);
    uVar4 = (uint)*(byte *)(puVar1 + 0x30);
    if (-1 < (int)(uVar4 << 0x1e)) {
      func_0x0c596b38(*puVar1);
      uVar4 = (uint)*(byte *)(puVar1 + 0x30);
    }
    if (-1 < (int)(uVar4 << 0x1d)) {
      piVar2 = (int *)puVar1[1];
      goto SUB_0c596b38;
    }
    func_0x0c597188(iVar5,puVar1);
    piVar2 = (int *)puVar1[5];
    if (piVar2 != (int *)0x0) goto SUB_0c596b38;
    func_0x0c596b38(puVar1);
    iVar3 = *(int *)(param_2 + 0x38);
  } while( true );
}


