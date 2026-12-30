// FUN_0c4b4418 @ 0xc4b4418  (thumb)

void FUN_0c4b4418(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  
LAB_0c4b4420:
  if (param_3 <= param_2) {
    return;
  }
  uVar1 = *(ushort *)(param_1 + param_2 * 2);
  iVar4 = param_2;
  iVar6 = param_3;
LAB_0c4b442c:
  uVar2 = *(ushort *)(param_1 + iVar6 * 2);
  if (uVar1 <= uVar2) goto LAB_0c4b443e;
  if (iVar4 < iVar6) {
    *(ushort *)(param_1 + iVar4 * 2) = uVar2;
  }
  goto LAB_0c4b4446;
LAB_0c4b443e:
  iVar6 = (int)(short)((short)iVar6 + -1);
  if (iVar6 <= iVar4) {
LAB_0c4b4446:
    puVar5 = (ushort *)(param_1 + iVar4 * 2);
    iVar7 = iVar4;
    do {
      sVar3 = (short)iVar7;
      iVar4 = (int)sVar3;
      if (iVar6 <= iVar4) {
        *puVar5 = uVar1;
        FUN_0c4b4418(param_1,param_2,(int)(short)(sVar3 + -1));
        param_2 = (int)(short)(sVar3 + 1);
        goto LAB_0c4b4420;
      }
      uVar2 = *puVar5;
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar2 <= uVar1);
    *(ushort *)(param_1 + iVar6 * 2) = uVar2;
  }
  goto LAB_0c4b442c;
}


