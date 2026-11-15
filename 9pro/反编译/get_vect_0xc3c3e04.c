// get_vect @ 0xc3c3e04  (thumb)

void get_vect(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  undefined4 uVar8;
  short sStack_48;
  short sStack_46;
  short sStack_44;
  short sStack_42;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_2b;
  byte bStack_24;
  
  puVar1 = puRam200bf388;
  bVar7 = *(byte *)(param_2 + 8) & 0x7f;
  iVar6 = *(int *)(param_2 + 4);
  if (8 < bVar7) {
    if (bVar7 == 0x16) {
      iVar3 = func_0x0c1c098c(0x2c68db18);
      if (iVar3 != 1) {
        return;
      }
      if ((*(uint *)(iVar6 + 0x2c) & 0x1ffc00) == 0) {
        return;
      }
      if ((*(ushort *)(iVar6 + 0x2e) & 0xffe0) == 0) {
        return;
      }
      if ((*(int *)(iVar6 + 0x34) == 0) && (*(int *)(iVar6 + 0x44) == 0)) {
        return;
      }
      iVar3 = func_0x0c3bcfd0(iVar6);
      iVar5 = func_0x0c1bae40(iVar6,0);
      if (iVar3 * iVar5 >> 8 == 0) {
        return;
      }
      func_0x0c1c3df4(&uStack_38);
      func_0x0c1bab84(iVar6,0,&uStack_38);
      bStack_24 = bStack_24 | 1;
      uStack_34 = 0;
      uStack_38 = ((uint)(iVar3 * iVar5) >> 8) << 0x10;
      uStack_2b = func_0x0c1ba758(iVar6);
      iVar3 = func_0x0c1c12d0(param_2);
      uVar4 = *(undefined4 *)(iVar3 + 0xc);
      func_0x0c1ba580(auStack_40,iVar6 + 0x14);
      iVar5 = func_0x0c1d7a44(auStack_40,uVar4);
      if (iVar5 == 0) {
        return;
      }
      func_0x0c1ba580(&sStack_48,iVar6 + 0x14);
      sStack_44 = sStack_48 + -1 + (ushort)((uint)(*(int *)(iVar6 + 0x2c) << 0xb) >> 0x15);
      sStack_42 = sStack_46 + -1 + (*(ushort *)(iVar6 + 0x2e) >> 5);
      func_0x0c1c6378(iVar3,&uStack_38,&sStack_48,*(undefined4 *)(iVar6 + 0x28));
      *(undefined4 *)(iVar3 + 0xc) = uVar4;
      return;
    }
LAB_0c3c3fc2:
    func_0x0c1c098c(0x2c68db18,param_2);
    return;
  }
  if ((((*(byte *)(param_2 + 8) & 0x7f) == 0) || (*(char *)*puRam200bf388 != '\x01')) ||
     (uVar2 = func_0x0c3bcfd0(iVar6), uVar2 == 0)) goto LAB_0c3c3fc2;
  func_0x0c1b9f2c(puVar1,&uStack_38);
  iVar3 = *(int *)(iVar6 + 0x38);
  uStack_38 = CONCAT22(*(short *)(iVar3 + 0x16) +
                       (short)((uint)((int)(short)(uStack_38._2_2_ - *(short *)(iVar6 + 0x16)) << 8)
                              / uVar2),
                       (short)((uint)((int)(short)((short)uStack_38 - *(short *)(iVar6 + 0x14)) << 8
                                     ) / uVar2) + *(short *)(iVar3 + 0x14));
  if (bVar7 == 1) {
    func_0x0c1bbaba(iVar3,1);
    iVar3 = func_0x0c1bbbac(*(undefined4 *)(iVar6 + 0x38),&uStack_38);
    func_0x0c1bba44(*(undefined4 *)(iVar6 + 0x38),1);
    if (((iVar3 == 0) || (*(int *)(iVar6 + 0x38) == iVar3)) || (-1 < *(int *)(iVar3 + 0x1c) << 0x1e)
       ) goto LAB_0c3c3fc2;
    *(int *)(iVar6 + 0x3c) = iVar3;
  }
  else if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_0c3c3fc2;
  uVar8 = puVar1[2];
  puVar1[2] = uStack_38;
  uVar4 = *(undefined4 *)(iVar6 + 0x3c);
  puVar1[9] = uVar4;
  iVar3 = puVar1[0xb];
  func_0x0c1c0ad4(uVar4,bVar7,puVar1);
  puVar1[2] = uVar8;
  puVar1[9] = iVar6;
  if (bVar7 == 8) {
    if (iVar3 == 0) goto LAB_0c3c3fd0;
  }
  else if (bVar7 != 7) goto LAB_0c3c3fd0;
  *(undefined4 *)(iVar6 + 0x3c) = 0;
LAB_0c3c3fd0:
  *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
  return;
}


