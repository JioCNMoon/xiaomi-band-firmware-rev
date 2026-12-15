// FUN_0c9ca7fc @ 0xc9ca7fc  (thumb)

undefined1 FUN_0c9ca7fc(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  
  puVar2 = puRam201200c4;
  if (puRam201200c4 == (undefined1 *)0x0) {
    return 0;
  }
  if ((puRam201200c4 < (undefined1 *)0x201285c8) || ((undefined1 *)0x201286e0 < puRam201200c4)) {
    return 2;
  }
  uVar3 = func_0x0cbbb2f8();
  uVar8 = *puVar2;
  switch(uVar8) {
  case 1:
    goto code_r0x0c9e0b54;
  case 2:
    if (puRam201286f8 != puVar2) {
      if (puRam201286f8 != (undefined1 *)0x0) {
        puVar10 = puRam201286f8;
        for (puVar5 = *(undefined1 **)(puRam201286f8 + 4); puVar5 != (undefined1 *)0x0;
            puVar5 = *(undefined1 **)(puVar5 + 4)) {
          if (puVar5 == puVar2) {
            iVar7 = *(int *)(puVar2 + 4);
            *(int *)(puVar10 + 4) = iVar7;
            puVar10 = puRam201286f8;
            if (iVar7 != 0) {
              *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + *(int *)(puVar2 + 8);
              puVar10 = puRam201286f8;
            }
            goto code_r0x0c9e0b4c;
          }
          puVar10 = puVar5;
        }
      }
      func_0x0cbbadf0(0,0x2ce19014,puVar2);
      FUN_0ca3dfe4(0x2ce248df,0x207,0x2ce19053);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar4 = func_0x0cbbaf10();
    if ((*(uint *)(puRam201286f8 + 8) < uVar4) && (uVar4 != 1)) {
      func_0x0cbbadf0(0,0x2ce18f90,uVar4);
      FUN_0ca3dfe4(0x2ce248df,0x1d6,0x2ce18f15);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    func_0x0cbbb3a8();
    puVar10 = *(undefined1 **)(puRam201286f8 + 4);
    if (puVar10 != (undefined1 *)0x0) {
      if (uVar4 == 0) {
        uVar4 = func_0x0cbbb4b8();
        uVar6 = *(uint *)(puRam201286f8 + 8);
        if (uVar4 + 1 < uVar6) {
          func_0x0cbbadf0(0,0x2ce18fb9,uVar4);
          FUN_0ca3dfe4(0x2ce248df,0x1de,0x2ce18fe6);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        uVar9 = 0;
        puVar5 = puVar10;
        if (uVar6 < uVar4) {
          uVar9 = uVar4 - uVar6;
        }
        do {
          uVar4 = *(uint *)(puVar5 + 8);
          if (uVar9 < uVar4) {
            *(uint *)(puVar5 + 8) = uVar4 - uVar9;
            break;
          }
          *(undefined4 *)(puVar5 + 8) = 0;
          puVar1 = (undefined4 *)(puVar5 + 4);
          uVar9 = uVar9 - uVar4;
          puVar5 = (undefined1 *)*puVar1;
        } while ((undefined1 *)*puVar1 != (undefined1 *)0x0);
      }
      else {
        *(uint *)(puVar10 + 8) = *(int *)(puVar10 + 8) + uVar4;
      }
      func_0x0cbbaf30(*(undefined4 *)(puVar10 + 8));
    }
    break;
  case 3:
    if (puRam201286fc != puVar2) {
      if (puRam201286fc != (undefined1 *)0x0) {
        puVar10 = puRam201286fc;
        for (puVar5 = *(undefined1 **)(puRam201286fc + 4); puVar5 != (undefined1 *)0x0;
            puVar5 = *(undefined1 **)(puVar5 + 4)) {
          if (puVar5 == puVar2) {
            *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(puVar2 + 4);
            puVar10 = puRam201286f8;
            goto code_r0x0c9e0b4c;
          }
          puVar10 = puVar5;
        }
      }
      func_0x0cbbadf0(0,0x2ce19067,puVar2);
      FUN_0ca3dfe4(0x2ce248df,0x21d,0x2ce19053);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    puRam201286fc = *(undefined1 **)(puVar2 + 4);
    puVar10 = puRam201286f8;
    break;
  case 4:
    goto code_r0x0c9e0aac;
  default:
    uVar8 = 3;
    goto code_r0x0c9e0aac;
  }
code_r0x0c9e0b4c:
  puRam201286f8 = puVar10;
  *puVar2 = 1;
  *(undefined4 *)(puVar2 + 4) = 0;
code_r0x0c9e0b54:
  uVar8 = 0;
code_r0x0c9e0aac:
  func_0x0cbbae18(uVar3);
  return uVar8;
}


