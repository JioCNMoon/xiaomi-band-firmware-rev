// FUN_0c77b180 @ 0xc77b180  (thumb)

void FUN_0c77b180(int param_1,undefined4 param_2,undefined1 *param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  if ((param_1 != 0) && (*(int *)*piRam2013c488 != 0)) {
    FUN_0c72a0f0(0x2cc83524,param_3[8],param_3[5],param_3[4],param_3[3],param_3[2],param_3[1],
                 *param_3,param_3[6]);
    bVar1 = param_3[8];
    uVar2 = *(ushort *)(*piRam2013c488 + 4);
    *(ushort *)(*piRam2013c488 + 4) = uVar2 + 1;
    puVar4 = (undefined1 *)(*(ushort *)(param_3 + 0x56) & 0x200);
    if ((*(ushort *)(param_3 + 0x56) & 0x200) != 0) {
      puVar4 = param_3 + 10;
    }
    iVar3 = FUN_0c77be00(param_3,param_3[8],puVar4,~param_3[8] & 1);
    if (iVar3 == 0) {
      FUN_0c77c2d8(2,param_3,(uint)bVar1 * 0x100 + 0xff + (uint)uVar2 * 0x10000,4);
      status_init(param_3);
      return;
    }
    FUN_0c77c168(iVar3,*(undefined2 *)(param_3 + 0x56));
  }
  status_init(param_3);
  return;
}


