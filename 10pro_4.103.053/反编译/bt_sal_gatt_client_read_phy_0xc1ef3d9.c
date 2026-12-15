// bt_sal_gatt_client_read_phy @ 0xc1ef3d9  (thumb)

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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint bt_sal_gatt_client_read_phy(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  uStack_28 = func_0x0c347c5c(param_2);
  uStack_24 = param_3;
  iStack_20 = param_4;
  uVar5 = func_0x0ca4ef40(4,0,_DAT_0c1ef45c,_DAT_0c1ef458,_DAT_0c1ef450,_DAT_0c1ef454);
  *_DAT_0c1ef460 = (char)param_4;
  param_3 = param_3 ^ 1;
  if (param_4 - 1U < 2) {
    uVar5 = func_0x0c1dd944(param_2,param_3,7);
    if (param_4 == 2) {
      uStack_24 = CONCAT13(1,CONCAT12((char)param_3,(undefined2)uStack_24));
      func_0x0c347d28(&uStack_28,param_2);
      piVar8 = (int *)iRam200cec68;
      while( true ) {
        if (piVar8 == (int *)0x200cec68) goto LAB_0c1dcfc6;
        iVar3 = func_0x0c347bf4(piVar8 + 2,&uStack_28);
        if (((iVar3 == 0) && (*(char *)((int)piVar8 + 0x52) == uStack_24._2_1_)) &&
           (*(char *)((int)piVar8 + 0x53) == uStack_24._3_1_)) break;
        piVar8 = (int *)*piVar8;
      }
      piVar1 = piVar8 + 0x1d;
      piVar7 = (int *)*piVar1;
      while( true ) {
        if (piVar1 == piVar7) {
          piVar7 = (int *)func_0x0ca57f5c(0x24,1);
          if (piVar7 == (int *)0x0) {
            func_0x0ca3dfe4(_DAT_0c1dd1a0,0x11d,0);
            func_0x0c1db0c0(1,_DAT_0c1dd1a4);
            return (uint)*(ushort *)((int)piVar8 + 0x4e);
          }
          func_0x0c347d28((int)piVar7 + 9,param_2);
          puVar2 = _DAT_0c1dd190;
          if (*_DAT_0c1dd190 < 0xfff1) {
            uVar6 = *_DAT_0c1dd190 + 1;
          }
          else {
            uVar6 = 1;
          }
          *(ushort *)(piVar7 + 4) = uVar6;
          *puVar2 = uVar6;
          *(undefined1 *)(piVar7 + 2) = 7;
          piVar7[8] = (int)piVar8;
          *(undefined2 *)((int)piVar7 + 0x12) = 0x17;
          piVar7[6] = -1;
          iVar3 = piVar8[0x1e];
          *piVar7 = (int)piVar1;
          piVar7[1] = iVar3;
          *(int **)piVar8[0x1e] = piVar7;
          piVar8[0x1e] = (int)piVar7;
          iVar3 = piVar7[4];
          uVar4 = func_0x0c347c5c((int)piVar7 + 9);
          func_0x0ca4ef40(4,0,_DAT_0c1dd19c,_DAT_0c1dd188,0x2cbe98d4,0x2cd78670,(short)iVar3,uVar4,
                          (char)piVar7[2]);
          return (uint)*(ushort *)(piVar7 + 4);
        }
        if (*(char *)(piVar7 + 2) == '\a') break;
        piVar7 = (int *)*piVar7;
      }
LAB_0c1dcfc6:
      func_0x0ca4ef40(3,0,_DAT_0c1dd18c,_DAT_0c1dd188,0x2cbe98d4,0x2cd78670);
      return 0xffff;
    }
  }
  else if (param_4 == 0) {
    uVar5 = func_0x0c1dd3d0(param_2,param_3,7);
    *_DAT_0c1ef464 = 0;
    return uVar5;
  }
  return uVar5;
}


