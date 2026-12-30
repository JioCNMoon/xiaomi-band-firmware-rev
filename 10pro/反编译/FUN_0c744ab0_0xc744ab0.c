// FUN_0c744ab0 @ 0xc744ab0  (thumb)

void FUN_0c744ab0(int *param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  undefined2 uVar7;
  bool bVar8;
  
  if (*param_1 == 0) {
    iVar3 = ctrl_data_init(0x68);
    func_0x0c4c8980(iVar3,0,0x68);
    if (param_2 != 0) {
      *(undefined2 *)(iVar3 + 0x34) = *(undefined2 *)(param_2 + 0x18);
      *(undefined2 *)(iVar3 + 0x36) = *(undefined2 *)(param_2 + 0x44);
      if (((int)((uint)*(ushort *)(param_2 + 0x36) << 0x19) < 0) ||
         ((int)((uint)*(ushort *)(param_2 + 0x62) << 0x19) < 0)) {
        *(undefined2 *)(iVar3 + 0x5e) = 0x40;
      }
      *(undefined1 *)(iVar3 + 0x46) = *(undefined1 *)(param_2 + 0x4e);
      uVar7 = *(undefined2 *)(param_2 + 0x1a);
      *(undefined2 *)(iVar3 + 0x42) = 100;
      *(undefined2 *)(iVar3 + 0x40) = uVar7;
      *(undefined2 *)(iVar3 + 0x3a) = uVar7;
      *(undefined2 *)(iVar3 + 0x3c) = *(undefined2 *)(param_2 + 0x1c);
      uVar5 = *(ushort *)(param_2 + 0x46) >> 2;
      if (uVar5 < 100) {
        uVar5 = 100;
      }
      *(ushort *)(iVar3 + 0x44) = uVar5;
      *(ushort *)(iVar3 + 0x3e) = uVar5;
      uVar2 = FUN_0c740b30(param_2);
      uVar5 = *(ushort *)(iVar3 + 0x5e);
      *(undefined1 *)(iVar3 + 0x47) = uVar2;
      bVar8 = (uVar5 & 0x40) == 0;
      if (bVar8) {
        iVar4 = 6;
      }
      else {
        iVar4 = 8;
      }
      *(ushort *)(iVar3 + 0x48) = (ushort)iVar4 | (ushort)(iVar4 << 8);
      if (bVar8) {
        uVar2 = 8;
      }
      else {
        uVar2 = 10;
      }
      if ((*(char *)(param_2 + 0x40) == '\0') && (*(char *)(param_2 + 0x6c) == '\0')) {
        uVar6 = uVar5 & 0xff7f;
      }
      else {
        *(undefined1 *)(iVar3 + 0x49) = uVar2;
        uVar6 = uVar5 | 0x80;
      }
      *(ushort *)(iVar3 + 0x5e) = uVar6;
      uVar7 = 0x3fff;
      if ((uVar5 & 0x40) == 0) {
        uVar7 = 0x3f;
      }
      *(undefined2 *)(iVar3 + 0x38) = *(undefined2 *)(param_2 + 0x4a);
      *(undefined2 *)(iVar3 + 100) = *(undefined2 *)(param_2 + 0x74);
      uVar1 = *(undefined2 *)(param_2 + 0x76);
      *(undefined2 *)(iVar3 + 0x5a) = uVar7;
      *(undefined2 *)(iVar3 + 0x66) = uVar1;
    }
    *(int *)(iVar3 + 0x18) = param_2;
    *(undefined2 *)(iVar3 + 0x62) = param_3;
    *(undefined2 *)(iVar3 + 0x60) = 0x200;
    *param_1 = iVar3;
    return;
  }
  *param_1 = *param_1;
  return;
}


