// app_packet_len_valid @ 0xc4d7214  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d734e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d72ee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d72d2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d72a4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d7358: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d72a8) */
/* WARNING: Removing unreachable block (ram,0x0c4d72d6) */
/* WARNING: Removing unreachable block (ram,0x0c4d72f2) */
/* WARNING: Removing unreachable block (ram,0x0c4d7352) */
/* WARNING: Removing unreachable block (ram,0x0c4d735c) */

void app_packet_len_valid(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  undefined4 in_lr;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  int aiStack_38 [7];
  undefined2 uStack_1c;
  
  FUN_0c4ca3a0(param_1,1);
  iVar1 = func_0x0c4d7afc();
  if (iVar1 != 0) {
    iVar1 = func_0x0c4cd4ac(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c4ca1c8(0x2c7b6c38);
      if (iVar1 != 0) {
        iVar1 = 0x2c7b7474;
        uVar3 = 0x2c7b7144;
        param_3 = param_1;
        goto SUB_0c0ec318;
      }
    }
    else if (param_3 == 8) {
      iVar4 = iVar1 + 0x660;
      uStack_40 = CONCAT22(uStack_40._2_2_,(short)param_1);
      func_0x0c4349f0(&uStack_48,param_2);
      param_4 = uStack_48 & 0xff;
      unaff_r7 = param_1;
      if (param_4 == 0) {
        param_4 = (uStack_48 >> 8) << 0x1d;
        if ((int)param_4 < 0) {
          uVar2 = FUN_0c4ca1c8(0x2c7b6c38);
          if (3 < uVar2) {
            uVar3 = 0x2c7b716c;
            in_lr = 0xc4d72d7;
            iVar1 = iStack_44;
            register0x00000054 = (BADSPACEBASE *)&uStack_48;
            goto SUB_0c0ec318;
          }
        }
        else {
          uVar2 = func_0x0c4d76d4(iVar4);
          if (0x13 < uVar2) {
            func_0x0c4d75ec(&iStack_3c,iVar4);
            uVar2 = FUN_0c4ca1c8(0x2c7b6c38);
            if (3 < uVar2) {
              uVar3 = 0x2c7b718c;
              in_lr = 0xc4d72f3;
              iVar1 = aiStack_38[0];
              register0x00000054 = (BADSPACEBASE *)&uStack_48;
              goto SUB_0c0ec318;
            }
          }
          uVar2 = FUN_0c4ca1c8(0x2c7b6c38);
          if (3 < uVar2) {
            func_0x0c0ec318(0x2c7b71ac,iStack_44);
          }
          param_4 = uStack_40;
          func_0x0c4d75a0(iVar4,uStack_48);
          if (*(int *)(iVar1 + 0x6a8) == 0) {
            iVar1 = FUN_0c4ca1c8(0x2c7b6c38);
            if (iVar1 != 0) {
              uVar3 = 0x2c7b71cc;
              in_lr = 0xc4d7353;
              iVar1 = 0x2c7b7454;
              param_3 = iStack_44;
              register0x00000054 = (BADSPACEBASE *)&uStack_48;
              goto SUB_0c0ec318;
            }
          }
          else {
            func_0x0c0e9398(*(int *)(iVar1 + 0x6a8),0x32,iVar4);
          }
        }
      }
      else if (param_4 == 2) {
        uVar2 = FUN_0c4ca1c8(0x2c7b6c38);
        if (3 < uVar2) {
          uVar3 = 0x2c7b71f8;
          in_lr = 0xc4d735d;
          iVar1 = iStack_44;
          register0x00000054 = (BADSPACEBASE *)&uStack_48;
          goto SUB_0c0ec318;
        }
        if ((*(char *)(iVar1 + 0x6a0) != '\0') && (*(int *)(iVar1 + 0x698) == iStack_44)) {
          FUN_0c4d701c(iVar4,2);
        }
        func_0x0c4d7640(iVar4,iStack_44);
        func_0x0c4349c0(aiStack_38,0,0x20);
        iStack_3c = iStack_44;
        aiStack_38[0] = CONCAT31(aiStack_38[0]._1_3_,2);
        uStack_1c = (short)param_1;
        func_0x0c4d7e64(&iStack_3c);
      }
      else if ((param_4 == 1) && (uVar2 = FUN_0c4ca1c8(0x2c7b6c38), 3 < uVar2)) {
        uVar3 = 0x2c7b7218;
        in_lr = 0xc4d72a9;
        iVar1 = iStack_44;
        register0x00000054 = (BADSPACEBASE *)&uStack_48;
SUB_0c0ec318:
        *(uint *)((int)register0x00000054 + -4) = param_4;
        *(int *)((int)register0x00000054 + -8) = param_3;
        *(int *)((int)register0x00000054 + -0xc) = iVar1;
        *(undefined4 *)((int)register0x00000054 + -0x10) = uVar3;
        *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
        *(int *)((int)register0x00000054 + -0x18) = unaff_r7;
        *(undefined1 **)((int)register0x00000054 + -0x1c) =
             (undefined1 *)((int)register0x00000054 + -0xc);
        func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
        return;
      }
    }
  }
  return;
}


