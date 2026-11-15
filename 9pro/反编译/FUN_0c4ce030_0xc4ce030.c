//  @ 0xc4ce030  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ce142: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce0d8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4ce146) */
/* WARNING: Removing unreachable block (ram,0x0c4ce0dc) */

uint FUN_0c4ce030(int *param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r7;
  uint uVar6;
  uint *puVar7;
  uint in_lr;
  uint uStack_18;
  
  puVar7 = &uStack_18;
  uStack_18 = param_4;
  uVar2 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar2) {
    uVar2 = 0x2c7b3430;
    uVar3 = 0x2c7b2bf8;
    in_lr = 0xc4ce0dd;
    goto SUB_0c0ec318;
  }
  if (param_1 == (int *)0x0) {
    return uVar2;
  }
  uVar6 = (uint)*(ushort *)(*param_1 + 0xe);
  uVar2 = uVar6;
  if (param_2 != 3) {
    if ((char)param_1[0x47] != '\0') {
      iVar5 = 0x200aefcc;
      if (*(char *)((int)param_1 + 0x141) == '\0') {
        if (bRam200aefcc != param_2) {
          if (bRam200aefec != param_2) goto LAB_0c4ce0c8;
LAB_0c4ce06a:
          iVar5 = iVar5 + 0x20;
        }
LAB_0c4ce06c:
        uVar4 = (uint)*(ushort *)(iVar5 + 0xe);
        param_4 = param_1[0x4f];
        if ((int)uVar4 <= (int)param_4) {
          uVar4 = 0;
          param_4 = 1;
          param_1[0x4f] = 0;
          *(undefined1 *)((int)param_1 + 0x141) = 1;
          uVar2 = FUN_0c4ca1c8(0x2c7b2bec);
          if (3 < uVar2) {
            func_0x0c0ec318(0x2c7b2c70);
          }
        }
      }
      else {
        if (bRam200aefdc == param_2) {
LAB_0c4ce154:
          iVar5 = iVar5 + 0x10;
        }
        else {
          if (bRam200aeffc != param_2) goto LAB_0c4ce0c8;
LAB_0c4ce0ec:
          iVar5 = iVar5 + 0x30;
        }
LAB_0c4ce0ee:
        uVar4 = (uint)*(ushort *)(iVar5 + 0xe);
        param_4 = param_1[0x4f];
        if ((int)uVar4 <= (int)param_4) {
          param_1[0x4f] = 0;
          *(undefined1 *)((int)param_1 + 0x141) = 0;
          iVar5 = FUN_0c4ca1c8(0x2c7b2bec);
          if (iVar5 == 0) {
            return 0;
          }
          uVar3 = 0x2c7b2c40;
          param_2 = uVar4;
          param_4 = uStack_18;
          puVar7 = (uint *)register0x00000054;
          goto SUB_0c0ec318;
        }
      }
      uVar2 = FUN_0c4ca1c8(0x2c7b2bec);
      if (uVar2 < 4) {
        *(char *)(param_1 + 0x48) = (char)param_2;
        uVar1 = *(ushort *)(iVar5 + 0xc);
        iVar5 = param_1[0x4a];
        if (iVar5 == 0) {
          func_0x0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e);
          uStack_18 = 5;
        }
        else {
          *(int **)(iVar5 + 0x60) = param_1;
          func_0x0c094de8(uRam200ba4d8);
          uStack_18 = (uint)uVar1;
          if (*(char *)(iVar5 + 0x58) != '\x01') {
            uStack_18 = 0;
          }
          uStack_18 = func_0x0c099a74(iVar5,&UNK_0c167841,(uint)uVar1);
          if (uStack_18 != 0) {
            func_0x0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e);
            uStack_18 = 0x12;
          }
        }
        return uStack_18;
      }
      uVar3 = 0x2c7b2c94;
      in_lr = 0xc4ce147;
      uVar2 = param_2;
      param_2 = uVar4;
      unaff_r7 = uVar6;
      goto SUB_0c0ec318;
    }
    iVar5 = 0x200aef6c;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if (bRam200aef6c != param_2) {
        if (bRam200aef8c == param_2) goto LAB_0c4ce06a;
        if (bRam200aefac != param_2) goto LAB_0c4ce0c8;
        iVar5 = 0x200aefac;
      }
      goto LAB_0c4ce06c;
    }
    if (bRam200aef7c == param_2) goto LAB_0c4ce154;
    if (bRam200aef9c == param_2) goto LAB_0c4ce0ec;
    if (bRam200aefbc == param_2) {
      iVar5 = 0x200aefbc;
      goto LAB_0c4ce0ee;
    }
  }
LAB_0c4ce0c8:
  iVar5 = FUN_0c4ca1c8(0x2c7b2bec);
  if (iVar5 == 0) {
    return 0;
  }
  uVar3 = 0x2c7b2c14;
  param_2 = param_3;
  param_4 = uStack_18;
  puVar7 = (uint *)register0x00000054;
SUB_0c0ec318:
  puVar7[-1] = param_4;
  puVar7[-2] = param_2;
  puVar7[-3] = uVar2;
  puVar7[-4] = uVar3;
  puVar7[-5] = in_lr;
  puVar7[-6] = unaff_r7;
  puVar7[-7] = (uint)(puVar7 + -3);
  uVar2 = func_0x0c06aeb8(6,puVar7[-4]);
  return uVar2;
}


