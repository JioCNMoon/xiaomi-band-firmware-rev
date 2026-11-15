//  @ 0xc4c6658  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c66b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c6840: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c672a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c6844) */
/* WARNING: Removing unreachable block (ram,0x0c4c672e) */

void FUN_0c4c6658(uint param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r7;
  undefined4 in_lr;
  undefined8 uVar8;
  undefined4 auStack_28 [3];
  undefined1 uStack_19;
  
  iVar2 = func_0x0c4cd4ac();
  if (iVar2 == 0) {
    iVar2 = func_0x0c4ca1c8(0x2c7af624);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = 0x2c7af8a4;
    uVar4 = 0x2c7af630;
  }
  else {
    param_4 = func_0x0c0eb6d8();
    *(uint *)(iVar2 + 0x3a4) = param_4;
    uVar3 = func_0x0c4ca1c8(0x2c7af624);
    if (4 < uVar3) {
      func_0x0c0ec318(0x2c7af684,*(undefined4 *)(iVar2 + 0x3a4));
    }
    uVar3 = func_0x0c4ca1c8(0x2c7af624);
    if (uVar3 < 5) {
      if (param_2 == (undefined1 *)0x0) {
        uVar8 = func_0x0c4ca1c8(0x2c7af624);
        if ((int)uVar8 == 0) {
          return;
        }
        uVar4 = 0x2c7af6ec;
        uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
        param_1 = param_3;
      }
      else {
        uVar3 = func_0x0c4ca1c8(0x2c7af624);
        if (uVar3 < 4) {
          sVar1 = *(short *)(param_2 + 2);
          uVar3 = func_0x0c4ca1c8(0x2c7af624);
        }
        else {
          func_0x0c0ec318(0x2c7af718,*param_2,param_2[1],*(undefined2 *)(param_2 + 2));
          sVar1 = *(short *)(param_2 + 2);
          uVar3 = func_0x0c4ca1c8(0x2c7af624);
        }
        if (uVar3 < 4) {
          uVar3 = (uint)(byte)param_2[1];
          iVar7 = iVar2 + 0x330;
          param_1 = uVar3;
          iVar5 = func_0x0c4cfce0(iVar7,param_2 + 8);
          if (iVar5 != 0) {
            return;
          }
          func_0x0c4c71c4(iVar7);
          param_4 = uVar3 - 0x1a;
          if (param_4 < 2) {
            iVar5 = func_0x0c4c71dc();
            if ((iVar5 == 0x10) && (iVar5 = func_0x0c4c7288(iVar7), iVar5 != 0)) {
              uVar8 = func_0x0c4ca1c8(0x2c7af624);
              if ((int)uVar8 == 0) {
                auStack_28[0] = 0;
                uStack_19 = 8;
                FUN_0c4c65a4(*(undefined2 *)(iVar2 + 0xe),uVar3,3,&uStack_19);
                return;
              }
              uVar4 = 0x2c7af7b4;
              in_lr = 0xc4c6845;
              uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
              unaff_r7 = iVar2;
              register0x00000054 = (BADSPACEBASE *)auStack_28;
              goto SUB_0c0ec318;
            }
            func_0x0c4c7188(iVar7,0x21);
          }
          else if ((uVar3 == 0x11) && (*(int *)(iVar2 + 0x340) == 0x100)) {
            iVar5 = func_0x0c4c71dc();
            if ((iVar5 == 0x20) && (iVar5 = func_0x0c4c7288(iVar7), iVar5 != 0)) {
              func_0x0c4c72bc(iVar7);
            }
            if ((*(ushort *)(iVar2 + 0x10) & 0xf0) == 0x10) {
              uVar4 = 0x12;
            }
            else if (cRam200a1742 == '\x01') {
              uVar4 = 0x12;
            }
            else {
              uVar4 = 0x11;
            }
            func_0x0c4c7188(iVar7,uVar4);
          }
          iVar5 = func_0x0c4c71c4(iVar7);
          iVar6 = func_0x0c4c71dc();
          if (iVar6 == 0x10) {
            iVar6 = *(int *)(iVar2 + 0x330);
            if (iVar6 == 0) {
              if (iVar5 == 0x11) {
                func_0x0c4cfbf8(iVar7);
                iVar6 = *(int *)(iVar2 + 0x330);
              }
              else if ((iVar5 == 0x12) && (*(int *)(iVar2 + 0x340) == 0x100)) {
                func_0x0c4d2058(iVar7);
                iVar6 = *(int *)(iVar2 + 0x330);
              }
            }
          }
          else {
            iVar6 = *(int *)(iVar2 + 0x334);
            if ((iVar6 == 0) && (*(int *)(iVar2 + 0x340) == 0x100)) {
              func_0x0c4c7ed0(iVar7);
              iVar6 = *(int *)(iVar2 + 0x334);
            }
          }
                    /* WARNING: Could not recover jumptable at 0x0c4c670a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar6 + 8))(iVar7,param_2 + 8,uVar3);
          return;
        }
        uVar3 = 0x2c79ff58;
        param_4 = 0x2c79ff50;
        uVar4 = 0x2c7af764;
        if (sVar1 != 3) {
          uVar3 = 0x2c79ff50;
        }
        in_lr = 0xc4c66b9;
        param_1 = (uint)*(ushort *)(param_2 + 8);
        unaff_r7 = iVar2;
        register0x00000054 = (BADSPACEBASE *)auStack_28;
      }
    }
    else {
      uVar4 = 0x2c7af6b0;
      in_lr = 0xc4c672f;
      uVar3 = param_1;
      param_1 = param_3;
      unaff_r7 = iVar2;
      register0x00000054 = (BADSPACEBASE *)auStack_28;
    }
  }
SUB_0c0ec318:
  *(uint *)((int)register0x00000054 + -4) = param_4;
  *(uint *)((int)register0x00000054 + -8) = param_1;
  *(uint *)((int)register0x00000054 + -0xc) = uVar3;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar4;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return;
}


