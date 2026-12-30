// k0ZCjZM6szsPYFFL @ 0xc048884  (thumb)

uint k0ZCjZM6szsPYFFL(int *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  ushort uVar4;
  ushort extraout_r1;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  
  iVar7 = param_1[5];
  if ((iVar7 == 0) || (0x5ee < param_3)) {
    return 0xffffffea;
  }
  bVar1 = *(byte *)(iVar7 + 0x81);
  iVar8 = iVar7 + 0x2c;
  while( true ) {
    uVar3 = ftp_entry_path(iVar8);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    if (*(int *)(iVar7 + 0x58) == 0) break;
    if (*param_1 << 0x19 < 0) {
      param_3 = 0xfffffff5;
      goto LAB_0c0488ee;
    }
    *(undefined1 *)(iVar7 + 2) = 1;
    FUN_0c069e8c(iVar8);
    FUN_0c03c074(iVar7 + 0x48);
  }
  iVar9 = iVar7 + 0x68;
  FUN_0c46a920();
  FUN_0c2f7010(iVar9);
  uVar3 = FUN_0c45b694(iVar9);
  *(undefined4 *)(iVar7 + 0x9c) = 0;
  if (((int)uVar3 < 0) ||
     (uVar3 = forEach(*(undefined4 *)(iVar7 + 0x98),param_2,param_3,-(uint)bVar1,0,0),
     (int)uVar3 < 0)) {
    param_3 = uVar3;
    FUN_0c2f76e4();
  }
  else {
    uVar4 = (ushort)*(byte *)(iVar7 + 0x80);
    *(short *)(iVar7 + 0xa4) = (short)param_3;
    if (*(byte *)(iVar7 + 0x80) == 0) {
      *(int *)(iVar7 + 0xa8) = *(int *)(iVar7 + 0xa8) + 1;
      iVar6 = *(int *)(iVar7 + 0x98) +
              ((*(byte *)(*(int *)(iVar7 + 0x98) + 5) + 0xc) - (uint)*(byte *)(iVar7 + 0x81));
      uVar3 = (uint)*(ushort *)(iVar6 + 0xc);
      if (uVar3 != 8) goto LAB_0c048974;
      *(int *)(iVar7 + 0xb4) = *(int *)(iVar7 + 0xb4) + 1;
      FUN_0c46a930(iVar9);
      goto LAB_0c04895a;
    }
    lVar10 = FUN_0c03a90a();
    *(int *)(iVar7 + 0xa8) = *(int *)(iVar7 + 0xa8) + 1;
    if ((*(byte *)(*(int *)(iVar7 + 0x98) + (uint)*(byte *)(*(int *)(iVar7 + 0x98) + 5) + 0xc) &
        0x70) == 0x40) {
      *(int *)(iVar7 + 0xb4) = *(int *)(iVar7 + 0xb4) + 1;
      lVar2 = lVar10 - *(longlong *)(iVar7 + 0xd8);
      if (((int)(uint)((uint)lVar2 < 10000) <= (int)((ulonglong)lVar2 >> 0x20)) &&
         (*(longlong *)(iVar7 + 0xd8) = lVar10, *(char *)(iVar7 + 0xe0) == '\0')) {
        *(undefined1 *)(iVar7 + 0xe0) = 1;
        FUN_0c0426ac(1,0x200b3ea8,&UNK_0c0c316d,iVar9,100000,0);
      }
      FUN_0c46a930(iVar9);
    }
    else {
      *(undefined2 *)(iVar7 + 0xa4) = 0;
      *(int *)(iVar7 + 0xbc) = *(int *)(iVar7 + 0xbc) + 1;
    }
    uVar3 = (uint)*(ushort *)(iVar7 + 0xa4);
    if (uVar3 != 0) {
      iVar6 = *(int *)(iVar7 + 0x60);
      if (iVar6 != 0) {
        uVar5 = 0x2b5;
        while( true ) {
          uVar3 = 0;
          FUN_0c064b8a(0x2c5dacf6,uVar5);
          uVar4 = extraout_r1;
LAB_0c048974:
          if (uVar3 == 0x608) {
            uVar5 = *(undefined4 *)(iVar7 + 0x9c);
            *(int *)(iVar7 + 0x9c) = iVar6;
            FUN_0c2facbc(iVar9);
            *(undefined4 *)(iVar7 + 0x9c) = uVar5;
            *(int *)(iVar7 + 0xb8) = *(int *)(iVar7 + 0xb8) + 1;
          }
          else {
            *(ushort *)(iVar7 + 0xa4) = uVar4;
            *(int *)(iVar7 + 0xbc) = *(int *)(iVar7 + 0xbc) + 1;
          }
LAB_0c04895a:
          uVar3 = (uint)*(ushort *)(iVar7 + 0xa4);
          if (uVar3 == 0) goto LAB_0c048a48;
          iVar6 = *(int *)(iVar7 + 0x60);
          if (iVar6 == 0) break;
          uVar5 = 0x20a;
        }
      }
      *(uint *)(iVar7 + 0x58) = uVar3;
      uVar5 = *(undefined4 *)(iVar7 + 0x98);
      *(int *)(iVar7 + 0x98) = iVar6;
      *(int *)(iVar7 + 0x9c) = iVar6;
      *(undefined4 *)(iVar7 + 0x60) = uVar5;
      *(short *)(iVar7 + 0xa4) = (short)iVar6;
      FUN_0c046c18(iVar7);
    }
LAB_0c048a48:
    FUN_0c2f76e4();
  }
LAB_0c0488ee:
  FUN_0c069e8c(iVar8);
  return param_3;
}


