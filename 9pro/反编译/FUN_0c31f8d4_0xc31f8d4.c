//  @ 0xc31f8d4  (thumb)

void FUN_0c31f8d4(undefined4 param_1,uint *param_2,ushort *param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  ushort uVar9;
  int iVar10;
  
  iVar10 = *piRam200d4eac;
  iVar2 = func_0x0c46a716(*(undefined4 *)(iVar10 + 0x20));
  if (((iVar2 == 0) || ((*param_2 & 0xff00) != 0xf00)) ||
     (uVar6 = param_2[5], (uVar6 & 0x3fff) != param_4 >> 0x10)) goto LAB_0c31f970;
  uVar1 = *(ushort *)param_2[4];
  if ((param_4 & 0xffff) == 0x70) {
    uVar9 = *param_3;
  }
  else {
    uVar9 = 0;
  }
  if (uVar6 == 0x8878c1a) {
    if ((uVar9 == 0) && (uVar9 = uVar1 & 3, (uVar1 & 3) != 0)) {
      puVar3 = (undefined1 *)(*(ushort *)(iVar10 + 0x48) & 4);
      if ((*(ushort *)(iVar10 + 0x48) & 4) != 0) {
        bVar8 = *(byte *)(iVar10 + 0x44);
        bVar5 = bVar8 & 0xdf;
        if (uVar9 == 2) {
          bVar5 = bVar5 | 0x20;
        }
        *(byte *)(iVar10 + 0x44) = bVar5;
        FUN_0c31f78c(param_2,iVar10 + 0x43);
        *(byte *)(iVar10 + 0x44) = bVar8;
        goto LAB_0c31f970;
      }
      uVar7 = 0x32820c23;
      uVar6 = *param_2 & 0xff;
      param_2[5] = 0x32820c23;
LAB_0c31f984:
      func_0x0c310e54(param_2,puVar3,uVar7,uVar6);
      goto LAB_0c31f970;
    }
  }
  else if (uVar6 == 0x32820c23) {
    if (uVar9 == 0) {
      func_0x0c338af4(uRam200d4ea0);
      func_0x0c4349f0(iVar10 + 0x43,(int)param_3 + 1,3);
      uVar7 = uRam200d4ea0;
      *(ushort *)(iVar10 + 0x48) = *(ushort *)(iVar10 + 0x48) | 4;
      func_0x0c338b00(uVar7);
      bVar8 = (byte)param_3[1] & 0x1f;
      if ((uVar1 & 3) == 2) {
        bVar8 = bVar8 | 0x20;
      }
      *(byte *)(param_3 + 1) = bVar8;
      FUN_0c31f78c(param_2,(int)param_3 + 1);
      goto LAB_0c31f970;
    }
  }
  else if (uVar6 == 0x8804c24) {
    if (uVar9 == 0) {
      func_0x0c338af4(uRam200d4ea0);
      bVar8 = *(byte *)(iVar10 + 0x44) & 0xdf;
      *(byte *)(iVar10 + 0x44) = bVar8;
      if ((uVar1 & 3) == 2) {
        *(byte *)(iVar10 + 0x44) = bVar8 | 0x20;
        puVar3 = (undefined1 *)func_0x0c071170(7);
        *puVar3 = 2;
        func_0x0c4349f0(puVar3 + 1,0x2c6f7ff8,3);
        puVar4 = puVar3 + 4;
      }
      else {
        puVar3 = (undefined1 *)func_0x0c071170(4);
        puVar4 = puVar3 + 1;
        *puVar3 = 1;
      }
      func_0x0c4349f0(puVar4,0x2c6f7ff4,3);
      func_0x0c338b00(uRam200d4ea0);
      uVar7 = 0x8a18c3a;
      uVar6 = (uint)(byte)*param_2;
      param_2[5] = 0x8a18c3a;
      goto LAB_0c31f984;
    }
  }
  else {
    uVar9 = 0;
  }
  FUN_0c31b45c(param_2,1,0,uVar9);
LAB_0c31f970:
  func_0x0c070790(param_3);
  return;
}


