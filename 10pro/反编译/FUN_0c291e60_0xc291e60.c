// FUN_0c291e60 @ 0xc291e60  (thumb)

/* WARNING: Instruction at (ram,0x0c35205e) overlaps instruction at (ram,0x0c35205c)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3520d2) */
/* WARNING: Removing unreachable block (ram,0x0c3520c6) */
/* WARNING: Removing unreachable block (ram,0x0c3520cc) */
/* WARNING: Removing unreachable block (ram,0x0c35235e) */
/* WARNING: Removing unreachable block (ram,0x0c3520de) */
/* WARNING: Removing unreachable block (ram,0x0c3520e4) */
/* WARNING: Removing unreachable block (ram,0x0c352380) */
/* WARNING: Removing unreachable block (ram,0x0c35239c) */
/* WARNING: Removing unreachable block (ram,0x0c35239e) */
/* WARNING: Removing unreachable block (ram,0x0c3523e6) */
/* WARNING: Removing unreachable block (ram,0x0c3523fe) */
/* WARNING: Removing unreachable block (ram,0x0c352400) */
/* WARNING: Removing unreachable block (ram,0x0c352430) */
/* WARNING: Removing unreachable block (ram,0x0c352444) */
/* WARNING: Removing unreachable block (ram,0x0c352448) */
/* WARNING: Removing unreachable block (ram,0x0c35247c) */
/* WARNING: Removing unreachable block (ram,0x0c352490) */
/* WARNING: Removing unreachable block (ram,0x0c352494) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffd8 : 0x0c35220c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined * FUN_0c291e60(int param_1,byte *param_2,undefined *param_3,byte *param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined *puVar7;
  char *unaff_r5;
  byte bVar8;
  uint unaff_r6;
  char *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint uVar9;
  int unaff_r11;
  float unaff_s16;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  int iStack_14;
  
  uVar10 = CONCAT44(puStack_1c,puStack_20);
  piVar6 = *(int **)(param_1 + 0x368);
  puStack_24 = param_3;
  puVar3 = puStack_24;
  if (((piVar6 == (int *)0x0) || (piVar6[5] == 0)) || (piVar6[8] == 0)) {
                    /* WARNING: Read-only address (ram,0x0c3520b3) is written */
    _UNK_0c3520b3 = 0x2ed2d4f;
    return (undefined *)0x0;
  }
  puStack_24._0_1_ = (char)param_3;
  puStack_24 = puVar3;
  if ((char)puStack_24 != '\0') {
    *(byte **)(param_4 + 4) = param_2;
    param_4[8] = 0;
    *param_4 = 0xc;
    puStack_1c = (undefined *)0x0;
    puStack_18 = (undefined *)0x0;
    puStack_20 = (undefined *)(*(int *)(*(int *)(param_1 + 0x58) + 0x10) + 0x20 >> 6);
    iStack_14 = *(int *)(*(int *)(param_1 + 0x58) + 0x14) + 0x20 >> 6;
    if ((*(uint *)(*(int *)(param_1 + 0x80) + 0x18) & 1) == 0) {
      puStack_18 = (undefined *)0x0;
      puStack_1c = (undefined *)0x0;
    }
    else {
      FUN_0c27d998(*(int *)(param_1 + 0x80),&puStack_20);
    }
    *(undefined **)(param_4 + 0xc) = puStack_20;
    *(undefined **)(param_4 + 0x10) = puStack_1c;
    *(undefined **)(param_4 + 0x18) = puStack_18;
    *(int *)(param_4 + 0x1c) = iStack_14;
    if ((*(uint *)(*(int *)(param_1 + 0x80) + 0x18) & 2) == 0) {
      param_4[0x14] = 0;
      param_4[0x15] = 0;
      param_4[0x16] = 0;
      param_4[0x17] = 0;
      param_4[0x20] = 0;
      param_4[0x21] = 0;
      param_4[0x22] = 0;
      param_4[0x23] = 0;
    }
    else {
      *(int *)(param_4 + 0x14) = *(int *)(*(int *)(param_1 + 0x80) + 0x10) << 10;
      *(int *)(param_4 + 0x20) = *(int *)(*(int *)(param_1 + 0x80) + 0x14) << 10;
    }
LAB_0c291eda:
    return (undefined *)0x1;
  }
  bVar8 = *param_2;
  *param_4 = bVar8;
  if (0x14 < bVar8) {
    return (undefined *)0x0;
  }
  iVar4 = bVar8 - 1;
  puVar3 = &UNK_0c291f00;
  uVar11 = CONCAT44(iVar4,&UNK_0c291f00);
  switch(iVar4) {
  case 0:
FUN_0c3521e2:
    bVar8 = (byte)unaff_r6;
    uVar10 = _fusion_center_update_image
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*piVar6,piVar6[1]);
    puStack_24 = (undefined *)((ulonglong)uVar10 >> 0x20);
    uVar11 = FUN_0c67ddb8((unaff_r10 << 8) >> 0x18);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40690000);
    uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x406fe000);
    fusion_center_subscribe_all((int)uVar10,puStack_24,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20))
    ;
    puVar3 = (undefined *)FUN_0c67e49c();
    uVar9 = unaff_r10 & 0xf;
    if (0xb < uVar9) {
      uVar9 = 0xc;
    }
    *(undefined **)(unaff_r5 + 0x154) = puStack_20;
    uVar2 = *(undefined2 *)(unaff_r11 + uVar9 * 2);
    *(uint *)(unaff_r5 + 0x160) =
         (uint)(0.0 < (float)puVar3 * unaff_s16) * (int)((float)puVar3 * unaff_s16);
    *(undefined2 *)(unaff_r5 + 0x166) = uVar2;
    if (unaff_r9 != 2) {
      uVar9 = *(uint *)(*(int *)(param_4 + 0x24) + 8);
      uVar5 = *(undefined4 *)(*(int *)(param_4 + 0x14) + 8);
      uVar10 = FUN_0c67ddb8((uVar9 << 0x10) >> 0x18);
      uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40690000);
      uVar10 = _fusion_center_update_image
                         ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x406fe000);
      puStack_24 = (undefined *)((ulonglong)uVar10 >> 0x20);
      uVar11 = FUN_0c67ddb8((uVar9 << 8) >> 0x18);
      uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40690000);
      uVar11 = _fusion_center_update_image
                         ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x406fe000);
      fusion_center_subscribe_all
                ((int)uVar10,puStack_24,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      puVar3 = (undefined *)FUN_0c67e49c();
      uVar9 = uVar9 & 0xf;
      if (0xb < uVar9) {
        uVar9 = 0xc;
      }
      *(undefined4 *)(unaff_r5 + 0x158) = uVar5;
      uVar2 = *(undefined2 *)(unaff_r11 + uVar9 * 2);
      *(uint *)(unaff_r5 + 0x160) =
           (uint)(0.0 < (float)puVar3 * unaff_s16) * (int)((float)puVar3 * unaff_s16);
      *(undefined2 *)(unaff_r5 + 0x168) = uVar2;
      if (unaff_r9 != 3) {
        uVar9 = *(uint *)(*(int *)(param_4 + 0x24) + 0xc);
        uVar5 = *(undefined4 *)(*(int *)(param_4 + 0x14) + 0xc);
        uVar10 = FUN_0c67ddb8((uVar9 << 8) >> 0x18);
        uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40690000);
        uVar10 = _fusion_center_update_image
                           ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x406fe000);
        uVar11 = FUN_0c67ddb8((uVar9 << 0x10) >> 0x18);
        uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40690000);
        uVar11 = _fusion_center_update_image
                           ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x406fe000);
        fusion_center_subscribe_all
                  ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                   (int)((ulonglong)uVar11 >> 0x20));
        puVar3 = (undefined *)FUN_0c67e49c();
        uVar9 = uVar9 & 0xf;
        if (0xb < uVar9) {
          uVar9 = 0xc;
        }
        *(uint *)(unaff_r5 + 0x160) =
             (uint)(0.0 < (float)puVar3 * unaff_s16) * (int)((float)puVar3 * unaff_s16);
        uVar2 = *(undefined2 *)(unaff_r11 + uVar9 * 2);
        *(undefined4 *)(unaff_r5 + 0x15c) = uVar5;
        *(undefined2 *)(unaff_r5 + 0x16a) = uVar2;
      }
    }
    break;
  case 1:
    goto FUN_0c3521d0;
  case 2:
  case 4:
  case 6:
  case 8:
  case 0xc:
  case 0xe:
  case 0x10:
  case 0x12:
    FUN_0c352650();
    FUN_0c34ed28(&UNK_0c41265d,&UNK_0c4126d9,&UNK_0c412755);
    puStack_1c = &UNK_0c412505;
    puStack_18 = &UNK_0c412515;
    puStack_24 = &UNK_0c4124c5;
    puStack_20 = &UNK_0c4124f9;
    FUN_0c34eda0(&UNK_0c412079,&UNK_0c41208d,&UNK_0c412099,&UNK_0c4120a5);
    FUN_0c34eb08(&UNK_0c412821);
    FUN_0c34eb30(0);
    if (*unaff_r5 == '\0') {
      FUN_0c352790();
    }
    FUN_0c34f1d0(&UNK_0c41279d);
    handball();
    draughts(0x1e);
    martial_arts();
    uRam20107179 = 0;
    puVar3 = (undefined *)FUN_0c34eeb0(0x2cd0b728);
    func_0x0c4c8980(&puStack_24,0,0xb4);
    FUN_0c12a8bc(&puStack_24,0xb4,0x2cb6eb6c,0xffffffff);
    electronic(&puStack_24);
    FUN_0c351a14(0xffffffff,1);
    FUN_0c34f6b4();
    if (puVar3 != (undefined *)0x0) {
      uRam20107179 = 0;
      func_0x0c4c8980(&puStack_24,0,0xb4);
      FUN_0c12a8bc(&puStack_24,0xb4,0x2cb6efb0,puVar3);
      electronic(&puStack_24);
      return puVar3;
    }
    FUN_0c350564(0x2cd0b728);
    func_0x0c4c8980(&puStack_24,0,0xb4);
    puStack_24 = puRam2cb6ef88;
    puStack_20 = puRam2cb6ef8c;
    puStack_1c = (undefined *)uRam2cb6ef90;
    puStack_18 = (undefined *)uRam2cb6ef94;
    iStack_14 = uRam2cb6ef98;
    electronic(&puStack_24);
    FUN_0c34f3a4(0x200);
    softball();
    cVar1 = *unaff_r8;
    if ((cVar1 == '\0') && (cRam20107181 = cVar1, *unaff_r5 == '\0')) {
      FUN_0c3527c0();
    }
    FUN_0c34f780();
    uRam20107b9c = 0;
    *unaff_r5 = '\x01';
    return (undefined *)0x0;
  case 3:
    goto FUN_0c35217e;
  case 7:
    puVar3 = &UNK_0c291f00;
    if (pcRam201070f0[0xdd] == '\0') {
      return puVar3;
    }
    unaff_r8 = pcRam201070f0 + 3;
    bVar8 = pcRam201070f0[0x1a5d];
    unaff_r6 = (uint)bVar8;
    if (0x27 < unaff_r6) {
      return puVar3;
    }
    unaff_r9 = (uint)*(byte *)(*(int *)(param_4 + 4) + 8);
    if (unaff_r9 == 0) break;
    piVar6 = (int *)0x12c0;
    unaff_r5 = pcRam201070f0;
  case 5:
    unaff_s16 = 1000.0;
    unaff_r10 = **(uint **)(param_4 + 0x24);
    unaff_r11 = **(int **)(param_4 + 0x14);
    unaff_r5 = unaff_r5 + (int)(piVar6 + unaff_r6 * 10);
    uVar10 = FUN_0c67ddb8((unaff_r10 << 0x10) >> 0x18);
    uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40690000);
    uVar10 = _fusion_center_update_image((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x406fe000);
    uVar11 = FUN_0c67ddb8((unaff_r10 << 8) >> 0x18);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40690000);
    uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x406fe000);
FUN_0c35217e:
    puStack_1c = (undefined *)((ulonglong)uVar10 >> 0x20);
    puStack_20 = (undefined *)uVar10;
    bVar8 = (byte)unaff_r6;
    fusion_center_subscribe_all(puStack_20,puStack_1c,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    puVar3 = (undefined *)FUN_0c67e49c();
    uVar9 = unaff_r10 & 0xf;
    if (0xb < uVar9) {
      uVar9 = 0xc;
    }
    *(int *)(unaff_r5 + 0x150) = unaff_r11;
    unaff_r11 = 0x2cd0b70c;
    uVar2 = *(undefined2 *)(uVar9 * 2 + 0x2cd0b70c);
    *(uint *)(unaff_r5 + 0x160) =
         (uint)(0.0 < (float)puVar3 * unaff_s16) * (int)((float)puVar3 * unaff_s16);
    *(undefined2 *)(unaff_r5 + 0x164) = uVar2;
    if (unaff_r9 != 1) {
      unaff_r10 = *(uint *)(*(int *)(param_4 + 0x24) + 4);
      piVar6 = *(int **)(param_4 + 0x14);
      puVar3 = (undefined *)((unaff_r10 << 0x10) >> 0x18);
FUN_0c3521d0:
      puVar7 = (undefined *)piVar6[1];
      uVar10 = FUN_0c67ddb8(puVar3);
      uVar11 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40690000);
      piVar6 = (int *)&UNK_0c352368;
      puStack_20 = puVar7;
      goto FUN_0c3521e2;
    }
    break;
  case 9:
    return puVar3;
  case 10:
    return puVar3;
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
    while( true ) {
      if (unaff_r5 < (char *)0x8) {
        puVar3 = (undefined *)basketball((int)unaff_r5 * 2 + 0x1ec);
        *(short *)(unaff_r9 + (int)unaff_r5 * 2) = (short)puVar3;
        func_0x0c4c8980(&puStack_24,0,0xb4);
        puStack_24 = puVar3;
        FUN_0c12a8bc(&puStack_24,0xb4);
        puVar3 = (undefined *)electronic(&puStack_24);
      }
      if (param_4 == (byte *)0x7) break;
      param_4 = param_4 + 1;
      if (((uint)param_4 & 1) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 8;
      }
      puVar3 = (undefined *)FUN_0c34ecc4(((uint)param_4 & 0xfe) + 0x100,uVar5);
      unaff_r5 = (char *)((uint)puVar3 & 0xff);
    }
    return puVar3;
  case 0xf:
    return puVar3;
  case 0x11:
    if (*piVar6 == 0) {
      _UNK_0c3520b3 = 0x2ed2d4f;
                    /* WARNING: Read-only address (ram,0x0c3520b3) is written */
    }
    if (cRam20107b89 != '\0') {
      _UNK_0c3520b3 = 0x2ed2d4f;
                    /* WARNING: Read-only address (ram,0x0c3520b3) is written */
    }
    return puVar3;
  case 0x13:
    FUN_0c351204();
    puVar3 = (undefined *)FUN_0c34f6b4();
    return puVar3;
  default:
    goto LAB_0c291eda;
  }
  unaff_r8[0x1a5a] = bVar8 + 1;
                    /* WARNING: Read-only address (ram,0x0c3520b3) is written */
  return puVar3;
}


