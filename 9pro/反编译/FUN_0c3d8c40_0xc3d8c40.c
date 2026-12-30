// FUN_0c3d8c40 @ 0xc3d8c40  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3d8c40(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                undefined4 param_6,byte param_7,int param_8,undefined4 param_9)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  bool bVar16;
  int in_stack_00000020;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000030;
  undefined4 *in_stack_00000034;
  int in_stack_00000038;
  undefined4 *in_stack_000000c4;
  int in_stack_00000108;
  undefined4 in_stack_0000010c;
  undefined4 *puStack_40;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  bVar2 = param_7;
  uVar7 = (uint)param_7;
  if (param_4 == 0) {
    uVar6 = 0x2c752390;
LAB_0c3d8c62:
    FUN_0c06b0e8(3,uVar6,_FUN_0c3d8e68,0x2c753d24);
    return 0;
  }
  puVar3 = (undefined4 *)FUN_0c3de648(param_4,param_5,param_6);
  if (puVar3 == (undefined4 *)0x0) {
    uVar6 = 0x2c6c4f45;
    goto LAB_0c3d8c62;
  }
  puStack_40 = (undefined4 *)(uint)*(ushort *)((int)puVar3 + 0x46);
  if ((undefined4 *)0xa < puStack_40) {
    FUN_0c06b0e8(3,0x2c752d8a,_FUN_0c3d8e68,0x2c753d24,*puVar3);
    return 0;
  }
  iVar4 = FUN_0c1bef90(0x2c7549b4,param_1);
  pag_main_anim_state_changed_cb();
  *(uint *)(iVar4 + 0x24) = param_5;
  *(undefined4 *)(iVar4 + 0x28) = param_6;
  *(undefined2 *)(iVar4 + 0x3c) = 0x100;
  *(int *)(iVar4 + 0x34) = param_3;
  *(undefined4 **)(iVar4 + 0x38) = puVar3;
  *(int *)(iVar4 + 0x2c) = param_4;
  *(byte *)(iVar4 + 0x3e) = bVar2;
  if ((int)((uint)*(byte *)(puVar3 + 0x10) << 0x1b) < 0) {
    FUN_0c1baf58(iVar4,(int)*(short *)((int)puVar3 + 0x42),(int)*(short *)(puVar3 + 0x11));
  }
  if ((int)((uint)*(byte *)(puVar3 + 0x10) << 0x19) < 0) {
    FUN_0c1c30aa(iVar4,0);
    compass_test(iVar4,*(undefined1 *)(puVar3 + 0x13));
    FUN_0c1c96dc(iVar4,*(undefined1 *)((int)puVar3 + 0x4d),*(undefined1 *)((int)puVar3 + 0x4f),
                 *(undefined1 *)((int)puVar3 + 0x4e));
    if (*(char *)(puVar3 + 0x13) == '\0') {
      FUN_0c1c2f2a();
    }
    else {
      nuttx_audio_decode_open(iVar4,(int)*(short *)(puVar3 + 0x14));
    }
  }
  if ((int)((uint)*(byte *)(puVar3 + 0x10) << 0x1e) < 0) {
    FUN_0c1bba44(iVar4,2);
    FUN_0c1bba44(iVar4,0x4000);
    close_sync_timer(iVar4,&UNK_0c45e765,4,0);
  }
  puVar15 = (undefined4 *)0x0;
  while( true ) {
    if (puStack_40 <= puVar15) {
      return iVar4;
    }
    iVar5 = wf_heap_get_image_resource
                      (param_4,*(undefined4 *)(puVar3[0x15] + (int)puVar15 * 8 + 4),
                       (int)&uStack_2c + 3);
    if (-1 < iVar5) break;
    FUN_0c06b0e8(3,0x2c752dc7,_FUN_0c3d8e68,0x2c753d24);
LAB_0c3d8d82:
    puVar15 = (undefined4 *)((int)puVar15 + 1);
  }
  puVar10 = *(undefined4 **)(puVar3[0x15] + (int)puVar15 * 8 + 4);
  iVar8 = ((uint)uStack_2c >> 0x18) - 2;
  bVar16 = iVar8 == 6;
  switch(iVar8) {
  case 0:
    *(char *)(iVar5 + 2) = (char)param_4;
    iVar5 = lv_disp_get_layer_sys();
    puVar10 = in_stack_000000c4;
    if ((iVar5 == 0) || (iVar5 == -0x62)) goto FUN_0c458dd2;
code_r0x0c458d10:
    iVar5 = iVar5 + -0x2f00;
    if (iVar5 == 0) goto code_r0x0c458d18;
    goto code_r0x0c458c74;
  case 1:
  case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 2:
FUN_0c458dd2:
    if (puVar3 != puVar10) {
      iVar5 = FUN_0c0a7096(&stack0x000000c4,puVar3,&stack0x00000104);
      bVar16 = iVar5 == 0;
      goto FUN_0c458de6;
    }
code_r0x0c458d18:
    param_5 = 4;
    break;
  case 3:
FUN_0c458de6:
    uVar6 = in_stack_0000010c;
    iVar8 = in_stack_00000108;
    if (!bVar16) goto code_r0x0c458d10;
    piVar14 = (int *)0x2c77e738;
    while( true ) {
      if (*piVar14 == 0) {
        return -0x2e80;
      }
      if ((piVar14[1] == iVar8) && (iVar5 = FUN_0c06674e(*piVar14,uVar6,iVar8), iVar5 == 0)) break;
      piVar14 = piVar14 + 5;
    }
    param_5 = (uint)*(byte *)(piVar14 + 4);
    if (puVar3 != in_stack_000000c4) {
      return -0x2f66;
    }
    break;
  case 5:
    goto get_prev_free_block;
  case 6:
    goto FUN_0c458e52;
  default:
    goto LAB_0c3d8d82;
  }
  iVar5 = FUN_0c0a6ff6(auStack_28,param_3,&param_7,&stack0x00000020);
  uVar6 = param_9;
  iVar8 = param_8;
  if (iVar5 == 0) {
    piVar14 = (int *)0x2c77e6fc;
    while( true ) {
      if (*piVar14 == 0) {
        return -0x2e80;
      }
      if ((piVar14[1] == iVar8) && (iVar5 = FUN_0c06674e(*piVar14,uVar6,iVar8), iVar5 == 0)) break;
      piVar14 = piVar14 + 5;
    }
    param_3 = FUN_0c0af4a0((char)piVar14[4]);
    if (param_3 == 0) {
      return -0x2e80;
    }
    puVar3 = (undefined4 *)(*(uint *)(param_3 + 4) >> 3);
    if ((in_stack_00000020 != 4) || (in_stack_00000024 != *(int *)(param_3 + 0xc))) {
      return -0x2f00;
    }
    uStack_2c = puVar3;
    FUN_0c0af4dc(&stack0x00000104);
    func_0x0c4349f0(&stack0x00000064,in_stack_00000028,in_stack_00000024);
    puVar10 = in_stack_00000034;
    puStack_40 = puVar3;
get_prev_free_block:
    uVar6 = in_stack_00000030;
    iVar5 = view_sport_history_update_index(param_5);
    if (iVar5 == 0) {
FUN_0c458e52:
      iVar5 = -0x2e80;
    }
    else {
      FUN_0c0a616c(&stack0x00000038);
      iVar5 = FUN_0c0a6c00(&stack0x00000038,iVar5,1);
      if (iVar5 == 0) {
        if (in_stack_00000038 == 0) {
          puVar15 = (undefined4 *)0x0;
        }
        else {
          puVar15 = (undefined4 *)(uint)*(byte *)(in_stack_00000038 + 5);
        }
        func_0x0c4349c0(&stack0xffffffe0,0,4);
        iVar5 = FUN_0c0a95bc(&stack0x00000038,param_4,iVar4);
        if (iVar5 == 0) {
          puVar11 = &stack0x00000044;
code_r0x0c458eae:
          if (puVar3 != (undefined4 *)0x0) {
            iVar5 = FUN_0c0a90c4(&stack0x00000038,puVar10,uVar6);
            if ((((iVar5 != 0) ||
                 (iVar5 = FUN_0c0a90c4(&stack0x00000038,&stack0xffffffe0,4), iVar5 != 0)) ||
                (iVar5 = FUN_0c0a9670(&stack0x00000038,&stack0x000000c4), iVar5 != 0)) ||
               (iVar5 = FUN_0c0a90e0(&stack0x00000038), iVar5 != 0)) goto code_r0x0c458eb4;
            func_0x0c4349f0(&stack0x00000084,&stack0x000000c4,puVar15);
            for (uVar12 = 1; uVar12 < uStack_30; uVar12 = uVar12 + 1) {
              iVar5 = FUN_0c0a90c4(&stack0x00000038,&stack0x00000084,puVar15);
              if (((iVar5 != 0) ||
                  (iVar5 = FUN_0c0a9670(&stack0x00000038,&stack0x00000084), iVar5 != 0)) ||
                 (iVar5 = FUN_0c0a90e0(&stack0x00000038), iVar5 != 0)) goto code_r0x0c458eb4;
              FUN_0c0a7b60(&stack0x000000c4,&stack0x000000c4,&stack0x00000084,puVar15);
            }
            puVar13 = puVar15;
            if (puVar3 <= puVar15) {
              puVar13 = puVar3;
            }
            func_0x0c4349f0(puVar11,&stack0x000000c4,puVar13);
            puVar3 = (undefined4 *)((int)puVar3 - (int)puVar13);
            puVar11 = puVar11 + (int)puVar13;
            pcVar9 = &stack0xffffffe4;
            do {
              pcVar9 = pcVar9 + -1;
              cVar1 = *pcVar9;
              *pcVar9 = cVar1 + '\x01';
              if ((char)(cVar1 + '\x01') != '\0') break;
            } while (&stack0xffffffe0 != pcVar9);
            goto code_r0x0c458eae;
          }
          iVar5 = 0;
code_r0x0c458eb4:
          FUN_0c0a64b0(&stack0x000000c4,0x40);
          FUN_0c0a64b0(&stack0x00000084,0x40);
        }
      }
      FUN_0c0a6b70(&stack0x00000038);
      if (((iVar5 == 0) && (iVar5 = FUN_0c0af518(&stack0x00000104,param_3), iVar5 == 0)) &&
         ((iVar5 = FUN_0c0af560(&stack0x00000104,&stack0x00000044,(int)puStack_40 << 3,0),
          iVar5 == 0 &&
          (iVar5 = code128_encode_raw(&stack0x00000104,&stack0x00000064,in_stack_00000024,param_2,
                                      (uVar7 & 0xf) << 0x13,param_2,&stack0xffffffdc), iVar5 != 0)))
         ) {
        iVar5 = -0x2e00;
      }
    }
    code128_encode_gs1(&stack0x00000104);
  }
  else {
    iVar5 = iVar5 + -0x2f00;
  }
  if (iVar5 == 0) {
    iVar5 = FUN_0c4588d8();
  }
  else {
code_r0x0c458c74:
    if (iVar5 == -0x2e00) {
      iVar5 = -0x3b80;
    }
  }
  return iVar5;
}


