//  @ 0xc28e9b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c28ea20) overlaps instruction at (ram,0x0c28ea1e)
    */

void FUN_0c28e9b8(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  int unaff_r6;
  undefined1 *puVar4;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack000000a4;
  undefined1 auStack_18 [8];
  undefined1 *puVar5;
  
  uStack000000a4 = param_2;
  if (0x6c < unaff_r4) {
    *(char *)(param_4 + 4) = (char)unaff_r6;
code_r0x0c28ea28:
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar1 = FUN_0c28aa04(uRam200cea28);
      *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
    }
    puVar6 = (undefined1 *)register0x00000054;
    if (*(int *)(unaff_r4 + 0x18) != 0) {
      func_0x0c1c2cf2();
      uVar1 = *(undefined4 *)(unaff_r4 + 0x18);
      iVar3 = unaff_r4 + 0x20;
code_r0x0c28ea56:
      FUN_0c28e74c(uVar1,iVar3);
      return;
    }
    goto code_r0x0c28ea3a;
  }
  if (unaff_r6 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar4 = auStack_18;
  puVar7 = (undefined4 *)auStack_18;
  puVar5 = auStack_18;
  puVar6 = auStack_18;
  unaff_r4 = param_1;
  register0x00000054 = (BADSPACEBASE *)auStack_18;
  switch(param_2) {
  case 2:
    goto code_r0x0c28ea28;
  default:
    goto LAB_0c28ea5a;
  case 4:
    if (*(int *)(param_1 + 0x70) == 0) {
      uVar1 = FUN_0c28aa04(uRam200cea28);
      *(undefined4 *)(param_1 + 0x70) = uVar1;
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      func_0x0c1c2cf2();
      uVar1 = *(undefined4 *)(param_1 + 0x70);
      iVar3 = param_1 + 0x78;
      goto code_r0x0c28ea56;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 0x120) == 0) {
      uVar1 = FUN_0c28aa04(uRam200cea28);
      *(undefined4 *)(param_1 + 0x120) = uVar1;
    }
    puVar6 = puVar5;
    if (*(int *)(param_1 + 0x120) != 0) {
      func_0x0c1c2cf2();
      for (iVar3 = *(int *)(*(int *)(param_1 + 0x128) + 4); *(int *)(param_1 + 0x128) != iVar3;
          iVar3 = *(int *)(iVar3 + 4)) {
        FUN_0c28e74c(*(undefined4 *)(param_1 + 0x120),iVar3);
      }
      return;
    }
    break;
  case 7:
    if (*(int *)(param_1 + 200) == 0) {
      uVar1 = FUN_0c28aa04(uRam200cea28);
      *(undefined4 *)(param_1 + 200) = uVar1;
    }
    iVar3 = func_0x0c1baf34(*(undefined4 *)(param_1 + 200),0);
    if (iVar3 == 1) {
      func_0x0c1c30aa(*(undefined4 *)(param_1 + 200),0);
    }
    puVar6 = puVar4;
    if (*(int *)(param_1 + 200) == 0) break;
    if (*(int *)(param_1 + 0xcc) != 0) {
code_r0x0c28eaca:
      func_0x0c1c2cf2(*(undefined4 *)(param_1 + 200));
      func_0x0c1c2cf2(*(undefined4 *)(param_1 + 0xcc));
      for (iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 4); *(int *)(param_1 + 0xd0) != iVar3;
          iVar3 = *(int *)(iVar3 + 4)) {
        iVar2 = FUN_0c28a674(iVar3);
        if (iVar2 == 0) {
          uVar1 = *(undefined4 *)(param_1 + 0xcc);
        }
        else {
          uVar1 = *(undefined4 *)(param_1 + 200);
        }
        FUN_0c28e74c(uVar1,iVar3);
      }
      return;
    }
    iVar3 = FUN_0c28aa04(uRam200cea28);
    *(int *)(param_1 + 0xcc) = iVar3;
    if (iVar3 != 0) goto code_r0x0c28eaca;
    uVar1 = 0x2c6c4f7a;
    goto code_r0x0c28ea3c;
  }
code_r0x0c28ea3a:
  uVar1 = 0x2c6c4f6a;
  puVar7 = (undefined4 *)puVar6;
code_r0x0c28ea3c:
  *puVar7 = uVar1;
  func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5d57);
LAB_0c28ea5a:
  return;
}


