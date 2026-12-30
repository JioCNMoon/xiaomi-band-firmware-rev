// FUN_0c669f48 @ 0xc669f48  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c729fcc) overlaps instruction at (ram,0x0c729fca)
    */

int FUN_0c669f48(int param_1)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 in_cr15;
  undefined8 uVar7;
  undefined1 auStack_170 [4];
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 uStack_164;
  undefined1 *puStack_138;
  undefined1 *puStack_134;
  undefined1 *puStack_e0;
  char acStack_c4 [4];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  
  cVar2 = cRam2012847c;
  cVar1 = cRam20128458;
  uVar6 = (uint)bRam201284a0;
  iVar4 = uVar6 << 0x1b;
  bRam201284a0 = bRam201284a0 | 0x10;
  auStack_170[0] = 4;
  if (iVar4 < 0) {
    uVar5 = 0xeb;
    bRam20128459 = *(byte *)(param_1 + 8);
    auStack_170[0] = 0xeb;
    switch(bRam20128459) {
    case 0:
    case 6:
      coprocessor_storelong(7,in_cr15,0x23b);
      UnsignedSaturate(((uint)auStack_170 & 0xff) + (uint)bRam20128459,8);
      UnsignedSaturate((uint)auStack_170 >> 8 & 0xff,8);
      UnsignedSaturate((uint)auStack_170 >> 0x10 & 0xff,8);
      UnsignedSaturate((uint)auStack_170 >> 0x18,8);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
    case 4:
    case 5:
      uVar3 = FUN_0c67e45c(0xc669);
      *puStack_138 = uVar3;
      uVar5 = FUN_0c67ddfc();
      uVar7 = FUN_0c687180(uVar5);
      uVar7 = _fusion_center_update_image
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x9999999a,0x40019999);
      fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xfd4b44cd,0x40162a40);
      FUN_0c67e49c();
      uVar5 = FUN_0c67ddfc();
      uVar7 = draw_view_type_wf_rect(uVar5);
      uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar4 = (int)uVar7;
    case 2:
      uVar3 = FUN_0c67e45c(iVar4,uVar5);
      *puStack_134 = uVar3;
      uVar5 = FUN_0c67ddfc();
      uVar7 = FUN_0c687180(uVar5);
      uVar7 = _fusion_center_update_image
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x9999999a,0x40019999);
      fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xfd4b44cd,0x40162a40);
      FUN_0c67e49c();
      uVar5 = FUN_0c67ddfc();
      uVar7 = draw_view_type_wf_rect(uVar5);
      iVar4 = FUN_0c67e45c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      *puStack_e0 = (char)iVar4;
      return iVar4;
    case 3:
      return iVar4;
    default:
      return 1;
    }
  }
  bRam20128459 = *(undefined1 *)(param_1 + 8);
  switch(bRam20128459) {
  case 0:
    if (cRam20128458 == '\x02') {
      cRam2012847c = (*(char *)(param_1 + 0x14) == '\x03') << 2;
      uRam20128484 = 0;
      bRam201284a0 = 0x20;
      bRam20128459 = 7;
      FUN_0c66cdec(3,0x10,0,&UNK_0c72a269);
      return 1;
    }
    break;
  case 1:
    if (cRam20128458 == '\x03') {
      if (-1 < (int)(uVar6 << 0x1a)) {
        return 1;
      }
      if (cRam2012847c == '\x04') {
        iVar4 = lvx_canvas();
        acStack_c4[0] = (char)iVar4;
        if (iVar4 == 0) {
          return 1;
        }
      }
      else {
        acStack_c4[0] = cRam20128458;
      }
      bRam201284a0 = bRam201284a0 & 0xef;
      uStack_c0 = 0;
      uStack_bc = 0;
      uStack_b8 = 8;
      FUN_0c662098(0x2e,acStack_c4);
      return 1;
    }
    uStack_16c = 0;
    uStack_168 = 0;
    uStack_164 = 8;
    goto code_r0x0c669fd6;
  case 2:
    if (cRam20128458 == '\x03') {
      acStack_c4[0] = '\x03';
      if (uRam20128484._1_1_ == '\0') {
        if (cRam2012847c != '\x04') goto code_r0x0c66a01a;
        iVar4 = lvx_canvas();
      }
      else {
        if (uRam20128484._1_1_ == '\x02') goto code_r0x0c66a01a;
        if (iRam20128490 != 0) {
          FUN_0c6560e0();
          iRam20128490 = 0;
        }
        uRam20128494 = 0;
        acStack_c4[0] = '\x03';
        if (cVar2 != '\x04') goto code_r0x0c66a01a;
        iVar4 = FUN_0c6739e8();
      }
      acStack_c4[0] = (char)iVar4;
      if (iVar4 == 0) {
        return 1;
      }
code_r0x0c66a01a:
      bRam201284a0 = bRam201284a0 & 0xef;
      FUN_0c662098(0x2c,acStack_c4);
      return 1;
    }
code_r0x0c669fd6:
    uVar5 = 0x2c;
    goto code_r0x0c669f7e;
  case 3:
    if (cRam20128458 == '\x03') {
      if (-1 < (int)(uVar6 << 0x1a)) {
        return 1;
      }
      iVar4 = FUN_0c66c374(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),0);
      if (iVar4 != 0) {
        bRam201284a0 = bRam201284a0 & 0xef;
        acStack_c4[0] = cVar1;
        FUN_0c662098(0x2d,acStack_c4);
        return 1;
      }
      uRam20128498 = *(undefined4 *)(param_1 + 0x10);
      uRam2012849c = *(uint *)(param_1 + 0xc);
      if (uRam20128484._1_1_ == '\0') {
        acStack_c4[0] = '\x03';
        if (cRam2012847c != '\x04') goto code_r0x0c66a064;
        iVar4 = lvx_canvas();
      }
      else {
        acStack_c4[0] = '\x03';
        if ((int)((uint)bRam201284a0 << 0x1d) < 0) goto code_r0x0c66a064;
        if (uRam20128488 < uRam2012849c) {
          acStack_c4[0] = -0x20;
          goto code_r0x0c66a064;
        }
        if (cRam2012847c != '\x04') goto code_r0x0c66a064;
        iVar4 = FUN_0c673a60(uRam2012849c & 0xffff);
      }
      acStack_c4[0] = (char)iVar4;
      if (iVar4 == 0) {
        return 1;
      }
code_r0x0c66a064:
      bRam201284a0 = bRam201284a0 & 0xef;
      FUN_0c662098(0x2d,acStack_c4);
      return 1;
    }
    uVar5 = 0x2d;
    goto code_r0x0c669f7e;
  default:
    goto LAB_0c669f90;
  case 6:
    if (cRam20128458 == '\x03') {
      FUN_0c66cea4(&UNK_0c72a269);
      FUN_0c66ce74(5);
      return 1;
    }
  }
  uVar5 = 0x2a;
code_r0x0c669f7e:
  FUN_0c662098(uVar5,auStack_170);
  bRam201284a0 = bRam201284a0 & 0xef;
LAB_0c669f90:
  return 1;
}


