// FUN_0c4ef9ac @ 0xc4ef9ac  (thumb)

undefined4 FUN_0c4ef9ac(char *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    if (param_1 == (char *)0x0) {
      return 299;
    }
    param_2 = func_0x0c5975d8();
  }
  if (param_2 - 2 < 0x1d) {
    uVar3 = param_2;
    if (1 < param_2 - 2) {
      uVar3 = *(ushort *)((uint)(byte)param_1[3] * 2 + 0x2cdb92d8) + param_2;
    }
    uVar3 = (uint)*(ushort *)((uint)(byte)(param_1[1] + 1) * 2 + 0x2cdb92d8) +
            (uint)*(ushort *)((uint)(byte)param_1[param_2 - 1] * 2 + 0x2cdb92d8) + uVar3;
    if ((((uVar3 < 0x11a) && (param_2 == *(byte *)(uVar3 + 0x2cdb91bc))) &&
        (pcVar2 = *(char **)(uVar3 * 8 + 0x2cdb88ec), *param_1 == *pcVar2)) &&
       (iVar1 = FUN_0ca4ed90(param_1 + 1,pcVar2 + 1), iVar1 == 0)) {
      return *(undefined4 *)(uVar3 * 8 + 0x2cdb88f0);
    }
  }
  iVar1 = FUN_0c4ef7b8(param_1,param_2);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc22ef8,0x2cc22eec,0x56,param_1);
    return 299;
  }
  return *(undefined4 *)(iVar1 + 4);
}


