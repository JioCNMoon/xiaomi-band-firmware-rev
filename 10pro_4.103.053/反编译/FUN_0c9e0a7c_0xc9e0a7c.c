// FUN_0c9e0a7c @ 0xc9e0a7c  (thumb)

undefined1 FUN_0c9e0a7c(undefined1 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  
  if ((param_1 < (undefined1 *)0x201285c8) || ((undefined1 *)0x201286e0 < param_1)) {
    return 2;
  }
  uVar2 = func_0x0cbbb2f8();
  uVar7 = *param_1;
  switch(uVar7) {
  case 1:
    goto code_r0x0c9e0b54;
  case 2:
    if (puRam201286f8 != param_1) {
      if (puRam201286f8 != (undefined1 *)0x0) {
        puVar9 = puRam201286f8;
        for (puVar4 = *(undefined1 **)(puRam201286f8 + 4); puVar4 != (undefined1 *)0x0;
            puVar4 = *(undefined1 **)(puVar4 + 4)) {
          if (puVar4 == param_1) {
            iVar6 = *(int *)(param_1 + 4);
            *(int *)(puVar9 + 4) = iVar6;
            puVar9 = puRam201286f8;
            if (iVar6 != 0) {
              *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + *(int *)(param_1 + 8);
              puVar9 = puRam201286f8;
            }
            goto code_r0x0c9e0b4c;
          }
          puVar9 = puVar4;
        }
      }
      func_0x0cbbadf0(0,0x2ce19014,param_1);
      FUN_0ca3dfe4(0x2ce248df,0x207,0x2ce19053);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar3 = func_0x0cbbaf10();
    if ((*(uint *)(puRam201286f8 + 8) < uVar3) && (uVar3 != 1)) {
      func_0x0cbbadf0(0,0x2ce18f90,uVar3);
      FUN_0ca3dfe4(0x2ce248df,0x1d6,0x2ce18f15);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    func_0x0cbbb3a8();
    puVar9 = *(undefined1 **)(puRam201286f8 + 4);
    if (puVar9 != (undefined1 *)0x0) {
      if (uVar3 == 0) {
        uVar3 = func_0x0cbbb4b8();
        uVar5 = *(uint *)(puRam201286f8 + 8);
        if (uVar3 + 1 < uVar5) {
          func_0x0cbbadf0(0,0x2ce18fb9,uVar3);
          FUN_0ca3dfe4(0x2ce248df,0x1de,0x2ce18fe6);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        uVar8 = 0;
        puVar4 = puVar9;
        if (uVar5 < uVar3) {
          uVar8 = uVar3 - uVar5;
        }
        do {
          uVar3 = *(uint *)(puVar4 + 8);
          if (uVar8 < uVar3) {
            *(uint *)(puVar4 + 8) = uVar3 - uVar8;
            break;
          }
          *(undefined4 *)(puVar4 + 8) = 0;
          puVar1 = (undefined4 *)(puVar4 + 4);
          uVar8 = uVar8 - uVar3;
          puVar4 = (undefined1 *)*puVar1;
        } while ((undefined1 *)*puVar1 != (undefined1 *)0x0);
      }
      else {
        *(uint *)(puVar9 + 8) = *(int *)(puVar9 + 8) + uVar3;
      }
      func_0x0cbbaf30(*(undefined4 *)(puVar9 + 8));
    }
    break;
  case 3:
    if (puRam201286fc != param_1) {
      if (puRam201286fc != (undefined1 *)0x0) {
        puVar9 = puRam201286fc;
        for (puVar4 = *(undefined1 **)(puRam201286fc + 4); puVar4 != (undefined1 *)0x0;
            puVar4 = *(undefined1 **)(puVar4 + 4)) {
          if (puVar4 == param_1) {
            *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_1 + 4);
            puVar9 = puRam201286f8;
            goto code_r0x0c9e0b4c;
          }
          puVar9 = puVar4;
        }
      }
      func_0x0cbbadf0(0,0x2ce19067,param_1);
      FUN_0ca3dfe4(0x2ce248df,0x21d,0x2ce19053);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    puRam201286fc = *(undefined1 **)(param_1 + 4);
    puVar9 = puRam201286f8;
    break;
  case 4:
    goto code_r0x0c9e0aac;
  default:
    uVar7 = 3;
    goto code_r0x0c9e0aac;
  }
code_r0x0c9e0b4c:
  puRam201286f8 = puVar9;
  *param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 0;
code_r0x0c9e0b54:
  uVar7 = 0;
code_r0x0c9e0aac:
  func_0x0cbbae18(uVar2);
  return uVar7;
}


