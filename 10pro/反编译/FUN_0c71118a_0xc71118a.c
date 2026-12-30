// FUN_0c71118a @ 0xc71118a  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c7111f6) overlaps instruction at (ram,0x0c7111f4)
    */
/* WARNING: Removing unreachable block (ram,0x0c7111f4) */

void FUN_0c71118a(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 *unaff_r5;
  int unaff_r8;
  int unaff_r9;
  char in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  char in_OV;
  
  iVar2 = FUN_0c717e94();
  if (iVar2 == 0) {
    uVar4 = 0x2cc20a2c;
    goto code_r0x0c7111f8;
  }
  FUN_0c642828(*(undefined4 *)(iVar2 + 0x50));
  bVar1 = *(byte *)(iVar2 + 0x54);
  FUN_0c642850(*(undefined4 *)(iVar2 + 0x50));
  if ((((bVar1 & 0xf0) == 0x20) && (*(int *)(iVar2 + 0x40) != 0)) &&
     (unaff_r5 = (undefined4 *)0x20138fe4, iRam20138fe4 != 0)) {
    unaff_r8 = 0x200e1674;
    uRam200e1674 = 0;
    if (param_2 == 0) goto LAB_0c711210;
    (**(code **)(*(int *)(iVar2 + 0x40) + 8))(iVar2 + 0x3c,iRam20138fe4,0x1a);
    while( true ) {
      puVar3 = (ushort *)*unaff_r5;
      param_4 = (uint)*puVar3;
      in_CY = 0x1d < param_4;
      in_OV = SBORROW4(param_4,0x1e);
      if (param_4 == 0x1e) {
        if (*(int *)(puVar3 + 4) != 0) {
          FUN_0c5f9cf0(*(int *)(puVar3 + 4));
          puVar3 = (ushort *)*unaff_r5;
        }
        param_4 = *(uint *)(puVar3 + 6);
        in_CY = 1;
        in_OV = '\0';
        if (param_4 != 0) {
          FUN_0c5f9cf0(param_4);
          puVar3 = (ushort *)*unaff_r5;
        }
      }
      uVar4 = FUN_0c5f9cf0(puVar3);
      in_ZR = 1;
      in_NG = '\0';
                    /* WARNING: Could not recover jumptable at 0x0c7111f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (!(bool)in_CY) break;
code_r0x0c7111f8:
      iVar2 = func_0x0a8cd20c(uVar4);
      if ((bool)in_ZR || in_NG != in_OV) {
        in_OV = SBORROW4(unaff_r9,iVar2 * 0x10000) !=
                SBORROW4(unaff_r9 + iVar2 * -0x10000,(uint)!(bool)in_CY);
        in_NG = (int)(unaff_r9 - (iVar2 * 0x10000 + (uint)!(bool)in_CY)) < 0;
      }
      if ((bool)in_NG) {
        unaff_r9 = *(int *)(param_4 - 0xc);
        unaff_r5 = *(undefined4 **)(param_4 - 0x10);
      }
      if (in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_0c711210:
      FUN_0c710448(param_1,0x1a);
    }
    (*(code *)(uVar4 & unaff_r8 << 0x11))();
    return;
  }
  return;
}


