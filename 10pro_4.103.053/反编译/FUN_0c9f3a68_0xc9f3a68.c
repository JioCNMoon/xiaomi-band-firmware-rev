// FUN_0c9f3a68 @ 0xc9f3a68  (thumb)

uint FUN_0c9f3a68(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint unaff_r6;
  int iVar5;
  int *piVar6;
  int unaff_s16;
  uint uStack_34;
  undefined4 uStack_30;
  
  if (1 < param_1) {
    iVar2 = FUN_0ca3dfe4(0x2ccf7700,0x16b,0);
    *(char *)(iVar2 + 0x1c) = (char)iVar2;
    FUN_0c9f3ffc(*(undefined4 *)(unaff_s16 + 0x84),uStack_30);
    uVar4 = *(uint *)(uStack_34 + 8);
    *(uint *)(uStack_34 + 8) = uVar4 + unaff_r6;
    *(uint *)(uStack_34 + 0xc) = *(int *)(uStack_34 + 0xc) + (uint)CARRY4(uVar4,unaff_r6);
    return unaff_r6;
  }
  uVar1 = FUN_0c9f3fd4();
  iVar5 = param_1 * 0x100;
  iVar2 = param_1 * 0x100 + 0x200ee2c8;
  if (param_2 == -1) {
    FUN_0c9f37a0(iVar2,*(undefined1 *)(iVar5 + 0x200ee2c8),0xffffffff);
    uStack_34 = 0;
  }
  else {
    uStack_34 = FUN_0c9f395c(param_1,param_2,0);
    if (uStack_34 != 0) {
      param_2 = (int)*(char *)(iVar5 + 0x200ee2c8);
      FUN_0c9f395c(param_1,param_2,1);
    }
    FUN_0c9f37a0(iVar2,*(undefined1 *)(iVar5 + 0x200ee2c8),param_2);
    if ((int)(uint)*(byte *)(iVar5 + 0x200ee2c8) < param_2) {
      iVar2 = *(int *)(iVar5 + 0x200ee2d0);
joined_r0x0c9f3b42:
      if (iVar2 != 0) {
        do {
          if (*(code **)(iVar2 + 0x14) == (code *)0x0) {
            if (*(code **)(iVar2 + 0x10) != (code *)0x0) goto code_r0x0c9f3b6c;
          }
          else {
            (**(code **)(iVar2 + 0x14))(iVar2,param_1,param_2,param_3,param_5);
          }
          iVar2 = *(int *)(iVar2 + 4);
          if (iVar2 == 0) break;
        } while( true );
      }
      pcVar3 = *(code **)(*(int *)(iVar5 + 0x200ee3b0) + 8);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(param_1,param_2);
      }
      goto LAB_0c9f3b90;
    }
  }
  piVar6 = *(int **)(iVar5 + 0x200ee2cc);
joined_r0x0c9f3ab6:
  if (piVar6 != (int *)0x0) {
    do {
      if ((code *)piVar6[5] == (code *)0x0) {
        if ((code *)piVar6[4] != (code *)0x0) goto code_r0x0c9f3ae0;
      }
      else {
        (*(code *)piVar6[5])(piVar6,param_1,param_2,param_3,param_5);
      }
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) break;
    } while( true );
  }
  pcVar3 = *(code **)(*(int *)(iVar5 + 0x200ee3b0) + 8);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(param_1,param_2);
  }
  if (param_2 != -1) {
LAB_0c9f3b90:
    *(char *)(iVar5 + 0x200ee2c8) = (char)param_2;
  }
  FUN_0c9f3ffc(param_1,uVar1);
  return uStack_34;
code_r0x0c9f3b6c:
  (**(code **)(iVar2 + 0x10))(iVar2,param_1,param_2);
  iVar2 = *(int *)(iVar2 + 4);
  goto joined_r0x0c9f3b42;
code_r0x0c9f3ae0:
  (*(code *)piVar6[4])(piVar6,param_1,param_2);
  piVar6 = (int *)*piVar6;
  goto joined_r0x0c9f3ab6;
}


