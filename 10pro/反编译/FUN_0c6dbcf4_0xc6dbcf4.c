// FUN_0c6dbcf4 @ 0xc6dbcf4  (thumb)

undefined4 FUN_0c6dbcf4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  float extraout_s8;
  float extraout_s9;
  float extraout_s10;
  undefined4 extraout_s12;
  undefined4 extraout_s13;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = FUN_0c6dbc88(**(undefined4 **)(param_1 + 0x10),(*(undefined4 **)(param_1 + 0x10))[1]);
  puVar3 = *(undefined4 **)(*(int *)((int)((ulonglong)uVar7 >> 0x20) + 0xc) + 0x10);
  iVar2 = FUN_0c6dbc88(*puVar3,puVar3[1]);
  uVar8 = FUN_0c6dbc88(*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),iVar2,iVar2 + -0x80
                      );
  for (iVar2 = 0; iVar2 < unaff_r4; iVar2 = iVar2 + 1) {
    fVar6 = ((float)(longlong)((int)*(char *)(unaff_r7 + iVar2) - (int)((ulonglong)uVar8 >> 0x20)) *
             extraout_s9 +
            (float)(longlong)((int)*(char *)(unaff_r6 + iVar2) - ((int)uVar7 + -0x80)) *
            extraout_s10) / extraout_s8;
    bVar1 = fVar6 < 0.0 == NAN(fVar6);
    iVar5 = (int)(fVar6 + (float)((uint)(fVar6 != 0.0 && bVar1) * 0x3f000000 +
                                 (uint)(fVar6 == 0.0 || !bVar1) * -0x41000000)) + (int)uVar8 + -0x80
    ;
    if (iVar5 + 0x80 < 0 == SCARRY4(iVar5,0x80)) {
      if (0x7e < iVar5) {
        iVar5 = 0x7f;
      }
      uVar4 = (undefined1)iVar5;
    }
    else {
      uVar4 = 0x80;
    }
    *(undefined1 *)(unaff_r8 + iVar2) = uVar4;
  }
  puVar3 = *(undefined4 **)(*(int *)(param_3 + 4) + 0x10);
  *puVar3 = extraout_s12;
  puVar3[1] = extraout_s13;
  return 0;
}


