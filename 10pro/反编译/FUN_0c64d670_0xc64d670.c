// FUN_0c64d670 @ 0xc64d670  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c64d6f6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c64d670(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined8 in_d0;
  undefined8 uVar6;
  
  iVar5 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      if (param_1 == *(int *)(*(int *)(iVar5 + 0x30) + 0xc)) {
        uVar2 = FUN_0c2e8f98();
        FUN_0c130d20(6,0x2cc14f60,0x2cb9da58,0x2cd4ad60,uVar2);
        *(undefined2 *)(iVar5 + 9) = 0x100;
        *(undefined4 *)(*(int *)(iVar5 + 0x30) + 0x7c) = 0;
        pcVar4 = *(code **)(*(int *)(iVar5 + 0x30) + 0x74);
        if (pcVar4 != (code *)0x0) {
          (*pcVar4)(param_2);
        }
        FUN_0c2239dc(*(undefined4 *)(iVar5 + 0x20));
        if (((*(char *)(iVar5 + 8) == '\0') || (*(char *)(*(int *)(iVar5 + 0x30) + 0x3c) == '\0'))
           || (iVar3 = FUN_0c646a88(), iVar3 == 0)) {
          FUN_0c64cddc(iVar5 + 0x10,3);
        }
        else {
          uVar2 = FUN_0c67ddb8(*(undefined1 *)(iVar5 + 0xb));
          uVar6 = FUN_0c6872e0(0,(int)((ulonglong)in_d0 >> 0x20),uVar2);
          iVar3 = FUN_0c67e40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
          FUN_0c223b84(*(undefined4 *)(iVar5 + 0x24),&UNK_0c70cec9,iVar3 * 1000,iVar3 * 1000 >> 0x1f
                       ,0);
        }
        return;
      }
      piVar1 = (int *)(iVar5 + 4);
      iVar5 = *piVar1;
    } while (*piVar1 != 0x200df4ec);
  }
  FUN_0c130d20(3,0x2cc14e5c,0x2cb9da58,0x2cd4adf8,param_1);
  return;
}


