// FUN_0c66df74 @ 0xc66df74  (thumb)

void FUN_0c66df74(int param_1,int param_2,byte param_3)

{
  undefined1 *puVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  code *unaff_r4;
  int unaff_r7;
  short in_lr;
  int iVar6;
  bool bVar7;
  
  uVar4 = param_2 + param_1;
  iVar6 = (int)in_lr * (int)(short)(ushort)param_3 + param_1;
  puVar5 = (undefined2 *)(unaff_r7 + 7);
  do {
    cVar2 = *(char *)(param_1 + 2);
    *(undefined1 *)((int)puVar5 + -1) = *(undefined1 *)(param_1 + 1);
    if (cVar2 != '\x03') {
      return;
    }
    puVar1 = (undefined1 *)(param_1 + 5);
    uVar3 = *(undefined2 *)(param_1 + 3);
    bVar7 = param_1 != iVar6;
    param_1 = param_1 + 5;
    *(undefined1 *)(puVar5 + 1) = *puVar1;
    *puVar5 = uVar3;
    puVar5 = puVar5 + 2;
  } while ((bVar7) && (4 < ((uVar4 & 0xffff) - param_1 & 0xffff)));
  (*unaff_r4)(0x5009,unaff_r7 + 4);
  return;
}


