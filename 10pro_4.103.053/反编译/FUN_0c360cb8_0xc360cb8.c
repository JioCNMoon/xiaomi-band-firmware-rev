// FUN_0c360cb8 @ 0xc360cb8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c360cb8(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 *puVar6;
  int unaff_r5;
  byte *pbVar7;
  undefined4 unaff_r7;
  int iVar8;
  undefined4 in_lr;
  
  iVar8 = *(int *)(param_1 * 8 + 0x20102c80);
  if (iVar8 == 0) {
    FUN_0ca3dfe4(0x2cbff180,0x56,0);
LAB_0c360d6c:
    FUN_0ca3dfe4(0x2cbff180,0x5f,unaff_r5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar3 = FUN_0c367338(7);
  if (iVar3 != 0) {
    FUN_0ca4ef40(7,0,0x2cbff1cc,0x2cda11f8,*(undefined4 *)(iVar8 + 4),param_2);
  }
  unaff_r5 = param_2;
  if (param_2 == 0) goto LAB_0c360d6c;
  uVar5 = param_1 * 8 + 0x20102c80;
  puVar6 = (undefined4 *)0x20102c80;
  *(undefined1 *)(param_1 * 8 + 0x20102c84) = 2;
  bVar1 = *(byte *)(iVar8 + 9);
  do {
    pbVar7 = (byte *)*puVar6;
    if (pbVar7 != (byte *)0x0) {
      if (*(code **)(pbVar7 + 0x30) == (code *)0x0) {
        iVar3 = 1;
      }
      else {
        iVar3 = (**(code **)(pbVar7 + 0x30))();
      }
      uVar5 = (uint)pbVar7[9];
      if ((((uVar5 == bVar1) && (uVar5 = (uint)*pbVar7, uVar5 != 0)) &&
          (uVar5 = (uint)*(byte *)(puVar6 + 1), uVar5 != 2)) && (iVar3 != 0)) {
        return iVar3;
      }
    }
    puVar6 = puVar6 + 2;
  } while (puVar6 != (undefined4 *)0x20102d48);
  iVar3 = FUN_0c367338(7);
  if (iVar3 != 0) {
    uVar5 = 0x2cda11f8;
    FUN_0ca4ef40(7,0,0x2cbff1fc);
  }
  cVar2 = *(char *)(iVar8 + 9);
  iVar8 = FUN_0c367338(7,1);
  if (iVar8 == 0) {
    if (cVar2 == '\x01') {
      uVar4 = 8;
      goto LAB_0c3565bc;
    }
  }
  else {
    if (cVar2 == '\x01') {
      FUN_0ca4ef40(7,0,0x2cbfc664,0x2cd653dc,uVar5,unaff_r4,unaff_r7,in_lr);
      uVar4 = 8;
      goto LAB_0c3565bc;
    }
    FUN_0ca4ef40(7,0,0x2cbfc664,0x2cbf407c,uVar5,unaff_r4,unaff_r7,in_lr);
  }
  uVar4 = 0x11;
LAB_0c3565bc:
  FUN_0c359350(uRam20101c64,uVar4,0);
  return 0;
}


