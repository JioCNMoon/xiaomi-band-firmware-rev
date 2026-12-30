// FUN_0c2aaf40 @ 0xc2aaf40  (thumb)

void FUN_0c2aaf40(undefined4 param_1,int *param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int unaff_r4;
  undefined1 *puVar4;
  int iVar5;
  int in_lr;
  char in_ZR;
  bool bVar6;
  
  if (in_ZR == '\0') {
    puVar3 = param_4;
    do {
      iVar5 = *(int *)((int)puVar3 + (param_3 * 4 - (int)param_4) + *param_2);
      puVar4 = (undefined1 *)(iVar5 + -1);
      puVar2 = (undefined2 *)*puVar3;
      do {
        puVar4 = puVar4 + 1;
        uVar1 = *puVar4;
        *puVar2 = CONCAT11(uVar1,uVar1);
        *(undefined1 *)(puVar2 + 1) = uVar1;
        *(undefined1 *)((int)puVar2 + 3) = 0xff;
        puVar2 = puVar2 + 2;
      } while ((undefined1 *)(iVar5 + unaff_r4 + -1) != puVar4);
      bVar6 = in_lr != 0;
      in_lr = in_lr + -1;
      puVar3 = puVar3 + 1;
    } while (bVar6);
    return;
  }
  return;
}


