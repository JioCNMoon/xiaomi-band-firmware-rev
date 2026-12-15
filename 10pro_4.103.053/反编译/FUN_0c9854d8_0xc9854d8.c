// FUN_0c9854d8 @ 0xc9854d8  (thumb)

undefined4 FUN_0c9854d8(int param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  if (param_2 != 0) {
    iVar5 = 0;
    do {
      iVar2 = func_0x0c597140(*(undefined4 *)(iVar5 * 8 + 0x2ce0f700),param_2);
      iVar4 = iVar5 * 8;
      iVar1 = iVar5 * 8;
      iVar5 = iVar5 + 1;
      if (iVar2 == 0) {
        if ((param_3 != 0) && (param_4 != (uint *)0x0)) {
          uVar6 = (uint)*(byte *)(iVar1 + 0x2ce0f706);
          if (*param_4 <= uVar6) {
            uVar6 = *param_4;
          }
          puVar3 = (uint *)(param_1 + -0x10);
          do {
            bVar7 = *puVar3 == 0x7fffffff;
            if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar3), bVar7)) {
              *puVar3 = *(uint *)(iRam200b8060 + 0x34);
            }
          } while (((!bVar7) && (iVar5 = FUN_0ca67ca8(puVar3), iVar5 < 0)) &&
                  ((iVar5 == -4 || (iVar5 == -0x7d))));
          iVar5 = param_1 + -0x58 + (uint)*(ushort *)(iVar4 + 0x2ce0f704);
          func_0x0c595e30(param_3,iVar5,uVar6);
          ExclusiveAccess(puVar3);
          bVar7 = *puVar3 != (*puVar3 & 0x7fffffff);
          if (!bVar7) {
            *puVar3 = 0x7fffffff;
            iVar5 = 0;
          }
          if (bVar7 || iVar5 != 0) {
            FUN_0ca67ffc(puVar3);
          }
          if (((int)((uint)*(byte *)(iVar4 + 0x2ce0f707) << 0x1d) < 0) && (uVar6 != 0)) {
            *(undefined1 *)(param_3 + uVar6 + -1) = 0;
          }
          *param_4 = uVar6;
          return 0;
        }
        return 0xffffffea;
      }
    } while (iVar5 != 4);
  }
  return 0xfffffffe;
}


