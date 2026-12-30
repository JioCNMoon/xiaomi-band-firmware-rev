// FUN_0c152010 @ 0xc152010  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c152010(undefined4 param_1,undefined4 param_2,code *param_3,code *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  int *unaff_r4;
  uint *unaff_r6;
  int *unaff_r7;
  
  if (param_4 == param_3) {
    uVar1 = *(undefined1 *)((int)unaff_r4 + 9);
  }
  else {
    uVar1 = (*param_4)();
  }
  *(undefined1 *)unaff_r7[0xe] = uVar1;
  if (*(code **)(*unaff_r4 + 0x14) == (code *)&UNK_0c20fb35) {
    if ((int)((uint)*(byte *)(unaff_r4 + 3) << 0x1f) < 0) {
      uVar4 = unaff_r4[4];
      iVar6 = unaff_r4[5];
      if (uVar4 < 0xb) {
        puVar3 = (undefined1 *)((int)unaff_r6 + 1);
        *(char *)unaff_r6 = (char)(uVar4 << 1);
      }
      else {
        if (0xffffffef < uVar4) {
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar5 = uVar4 + 0x10 & 0xfffffff0;
        puVar3 = (undefined1 *)FUN_0c689664(uVar5);
        *unaff_r6 = uVar5 | 1;
        unaff_r6[1] = uVar4;
        unaff_r6[2] = (uint)puVar3;
      }
      func_0x0c4c7d80(puVar3,iVar6,uVar4 + 1);
    }
    else {
      uVar4 = unaff_r4[4];
      uVar5 = unaff_r4[5];
      *unaff_r6 = unaff_r4[3];
      unaff_r6[1] = uVar4;
      unaff_r6[2] = uVar5;
    }
  }
  else {
    (**(code **)(*unaff_r4 + 0x14))();
  }
  piVar2 = (int *)*unaff_r7;
  piVar8 = piVar2 + 1;
  iVar6 = *piVar8;
  *piVar8 = iVar6 + -1;
  if (iVar6 == 0) {
    iVar6 = *piVar2;
    pcVar7 = *(code **)(iVar6 + 8);
    if (pcVar7 == (code *)&UNK_0c20e965) {
      (**(code **)(iVar6 + 4))();
      return;
    }
    (*pcVar7)();
  }
  return;
}


