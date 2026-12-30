// FUN_0c5bae60 @ 0xc5bae60  (thumb)

void FUN_0c5bae60(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined8 *puVar7;
  int unaff_r10;
  
code_r0x0c5bae60:
  if (*(byte *)(unaff_r4 + 0x39) != unaff_r6[1]) goto LAB_0c5bac58;
  iVar6 = 0;
LAB_0c5bacd2:
  FUN_0c130d20(4,0x2cbeed40,0x2cbe9948);
  puVar4 = (undefined4 *)(*(int *)(unaff_r7 + 0xc) + iVar6 * 8);
  update_slot_group_name_cfg(*puVar4,puVar4[1],&UNK_0c6766a9);
  iVar3 = *(int *)(unaff_r7 + 0xc);
  iVar5 = *(int *)(unaff_r4 + 0x34) + -1;
  if (iVar6 < iVar5) {
    puVar7 = (undefined8 *)(iVar6 * 8 + iVar3);
    *puVar7 = puVar7[1];
    iVar5 = *(int *)(unaff_r4 + 0x34) + -1;
    *(undefined2 *)(unaff_r4 + (iVar6 + 0x1c) * 2) = *(undefined2 *)(unaff_r4 + (iVar6 + 0x1d) * 2);
    if (iVar6 + 1 < iVar5) {
      puVar7[1] = puVar7[2];
      iVar5 = *(int *)(unaff_r4 + 0x34) + -1;
      *(undefined2 *)(unaff_r4 + (iVar6 + 0x1d) * 2) =
           *(undefined2 *)(unaff_r4 + (iVar6 + 0x1e) * 2);
      if (iVar6 + 2 < iVar5) {
        puVar7[2] = puVar7[3];
        iVar5 = *(int *)(unaff_r4 + 0x34) + -1;
        *(undefined2 *)(unaff_r4 + (iVar6 + 0x1e) * 2) =
             *(undefined2 *)(unaff_r4 + (iVar6 + 0x1f) * 2);
        if (iVar6 + 3 < iVar5) {
          puVar7[3] = puVar7[4];
          iVar5 = *(int *)(unaff_r4 + 0x34) + -1;
          *(undefined2 *)(unaff_r4 + (iVar6 + 0x1f) * 2) =
               *(undefined2 *)(unaff_r4 + (iVar6 + 0x20) * 2);
          if (iVar6 + 4 < iVar5) {
            puVar7[4] = puVar7[5];
            iVar5 = *(int *)(unaff_r4 + 0x34) + -1;
            *(undefined2 *)(unaff_r4 + (iVar6 + 0x20) * 2) =
                 *(undefined2 *)(unaff_r4 + (iVar6 + 0x21) * 2);
            if (iVar6 + 5 < iVar5) {
              puVar7[5] = puVar7[6];
              iVar2 = iVar6 + 6;
              *(undefined2 *)(unaff_r4 + (iVar6 + 0x21) * 2) =
                   *(undefined2 *)(unaff_r4 + (iVar6 + 0x22) * 2);
              iVar5 = *(int *)(unaff_r4 + 0x34) + -1;
              if (iVar2 < iVar5) {
                iVar6 = unaff_r4 + iVar6 * 2;
                puVar7 = (undefined8 *)(iVar3 + iVar2 * 8);
                do {
                  *puVar7 = puVar7[1];
                  puVar7 = puVar7 + 1;
                  iVar2 = iVar2 + 1;
                  *(undefined2 *)(iVar6 + 0x44) = *(undefined2 *)(iVar6 + 0x46);
                  iVar6 = iVar6 + 2;
                  iVar5 = *(int *)(unaff_r4 + 0x34) + -1;
                } while (iVar2 < iVar5);
              }
            }
          }
        }
      }
    }
  }
  *(undefined8 *)(iVar3 + iVar5 * 8) = 0;
  param_4 = *(int *)(unaff_r4 + 0x34) + -1;
  *(undefined2 *)(unaff_r4 + (*(int *)(unaff_r4 + 0x34) + 0x1b) * 2) = 0;
  *(int *)(unaff_r4 + 0x34) = param_4;
  do {
    unaff_r8 = unaff_r8 + 1;
    if ((unaff_r10 == unaff_r8) || (param_4 < 1)) {
LAB_0c5bae0a:
      iVar6 = FUN_0c5b16dc(*(undefined4 *)(unaff_r7 + 4));
      if (iVar6 < 0) {
        FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fcac);
        uVar1 = 10;
      }
      else {
        uVar1 = 0;
      }
      *(undefined1 *)(unaff_r7 + 0x58) = uVar1;
      *(undefined4 *)(unaff_r7 + 0xa0) = 0x70e05;
      *(undefined2 *)(unaff_r7 + 0x54) = 0xd;
      func_0x0c4c8db0(unaff_r7 + 0xa8,unaff_r7 + 0x54,0x4c);
      FUN_0c9e5204(unaff_r7 + 0xa0,0);
      FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fcc4);
      return;
    }
    while( true ) {
      unaff_r6 = unaff_r6 + 8;
      param_3 = (uint)*unaff_r6;
      if (*(byte *)(unaff_r4 + 0x38) == param_3) goto code_r0x0c5bae60;
LAB_0c5bac58:
      if (param_4 == 1) break;
      if ((*(byte *)(unaff_r4 + 0x3a) == param_3) && (*(byte *)(unaff_r4 + 0x3b) == unaff_r6[1])) {
        iVar6 = 1;
        goto LAB_0c5bacd2;
      }
      if (param_4 == 2) break;
      if ((*(byte *)(unaff_r4 + 0x3c) == param_3) && (*(byte *)(unaff_r4 + 0x3d) == unaff_r6[1])) {
        iVar6 = 2;
        goto LAB_0c5bacd2;
      }
      if (param_4 == 3) break;
      if ((*(byte *)(unaff_r4 + 0x3e) == param_3) && (*(byte *)(unaff_r4 + 0x3f) == unaff_r6[1])) {
        iVar6 = 3;
        goto LAB_0c5bacd2;
      }
      if (param_4 == 4) break;
      if ((*(byte *)(unaff_r4 + 0x40) == param_3) && (*(byte *)(unaff_r4 + 0x41) == unaff_r6[1])) {
        iVar6 = 4;
        goto LAB_0c5bacd2;
      }
      if (param_4 == 5) break;
      if ((*(byte *)(unaff_r4 + 0x42) == param_3) && (*(byte *)(unaff_r4 + 0x43) == unaff_r6[1])) {
        iVar6 = 5;
        goto LAB_0c5bacd2;
      }
      if (param_4 == 6) break;
      iVar6 = 6;
      iVar3 = unaff_r4;
      do {
        if ((*(byte *)(iVar3 + 0x44) == param_3) && (*(byte *)(iVar3 + 0x45) == unaff_r6[1]))
        goto LAB_0c5bacd2;
        iVar6 = iVar6 + 1;
        iVar3 = iVar3 + 2;
      } while (iVar6 != param_4);
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r10 == unaff_r8) goto LAB_0c5bae0a;
    }
  } while( true );
}


