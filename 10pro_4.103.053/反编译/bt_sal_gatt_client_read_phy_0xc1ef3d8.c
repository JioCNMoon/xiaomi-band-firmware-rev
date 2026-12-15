// bt_sal_gatt_client_read_phy @ 0xc1ef3d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c1dcfea) */
/* WARNING: Removing unreachable block (ram,0x0c1dd168) */
/* WARNING: Removing unreachable block (ram,0x0c1dcff8) */
/* WARNING: Removing unreachable block (ram,0x0c1dd14c) */
/* WARNING: Removing unreachable block (ram,0x0c1dd026) */
/* WARNING: Removing unreachable block (ram,0x0c1dd02c) */
/* WARNING: Removing unreachable block (ram,0x0c1dd172) */
/* WARNING: Removing unreachable block (ram,0x0c1dd06c) */
/* WARNING: Removing unreachable block (ram,0x0c1dd098) */
/* WARNING: Removing unreachable block (ram,0x0c1dd0a0) */

uint bt_sal_gatt_client_read_phy(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  uStack_28 = FUN_0c347c5c(param_2);
  uStack_24 = param_3;
  iStack_20 = param_4;
  uVar5 = FUN_0ca4ef40(4,0,0x2cbd23d4,0x2cbcb8a4,0x2cbd2354,0x2cd7b434);
  uVar2 = (undefined1)param_4;
  param_3 = param_3 ^ 1;
  uRam200fe6f2 = uVar2;
  if (param_4 - 1U < 2) {
    uVar5 = FUN_0c1dd944(param_2,param_3,7);
    if (param_4 == 2) {
      uStack_24 = CONCAT13(1,CONCAT12((char)param_3,(undefined2)uStack_24));
      FUN_0c347d28(&uStack_28,param_2);
      piVar7 = (int *)iRam200cec68;
      while( true ) {
        if (piVar7 == (int *)0x200cec68) goto LAB_0c1dcfc6;
        iVar3 = FUN_0c347bf4(piVar7 + 2,&uStack_28);
        if (((iVar3 == 0) && (*(char *)((int)piVar7 + 0x52) == uStack_24._2_1_)) &&
           (*(char *)((int)piVar7 + 0x53) == uStack_24._3_1_)) break;
        piVar7 = (int *)*piVar7;
      }
      piVar1 = piVar7 + 0x1d;
      piVar6 = (int *)*piVar1;
      while( true ) {
        if (piVar1 == piVar6) {
          piVar6 = (int *)ps_record_2(0x24,1);
          if (piVar6 == (int *)0x0) {
            FUN_0ca3dfe4(0x2cbcd07c,0x11d,0);
            FUN_0c1db0c0(1,0x2cbcd100);
            return (uint)*(ushort *)((int)piVar7 + 0x4e);
          }
          FUN_0c347d28((int)piVar6 + 9,param_2);
          if (uRam200cec60 < 0xfff1) {
            uRam200cec60 = uRam200cec60 + 1;
          }
          else {
            uRam200cec60 = 1;
          }
          *(ushort *)(piVar6 + 4) = uRam200cec60;
          *(undefined1 *)(piVar6 + 2) = 7;
          piVar6[8] = (int)piVar7;
          *(undefined2 *)((int)piVar6 + 0x12) = 0x17;
          piVar6[6] = -1;
          iVar3 = piVar7[0x1e];
          *piVar6 = (int)piVar1;
          piVar6[1] = iVar3;
          *(int **)piVar7[0x1e] = piVar6;
          piVar7[0x1e] = (int)piVar6;
          iVar3 = piVar6[4];
          uVar4 = FUN_0c347c5c((int)piVar6 + 9);
          FUN_0ca4ef40(4,0,0x2cbcd10c,0x2cbcb8a4,0x2cbe98d4,0x2cd78670,(short)iVar3,uVar4,
                       (char)piVar6[2]);
          return (uint)*(ushort *)(piVar6 + 4);
        }
        if (*(char *)(piVar6 + 2) == '\a') break;
        piVar6 = (int *)*piVar6;
      }
LAB_0c1dcfc6:
      FUN_0ca4ef40(3,0,0x2cbcd05c,0x2cbcb8a4,0x2cbe98d4,0x2cd78670);
      return 0xffff;
    }
  }
  else if (param_4 == 0) {
    uVar5 = FUN_0c1dd3d0(param_2,param_3,7);
    uRam200fe6f4 = uVar2;
    return uVar5;
  }
  return uVar5;
}


