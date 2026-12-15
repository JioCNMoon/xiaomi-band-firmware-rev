// skip_suffix_2 @ 0xc2102c0  (thumb)

void skip_suffix_2(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,int param_7,undefined1 *param_8)

{
  code *pcVar1;
  ushort uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 auStack_28 [16];
  
  piVar7 = (int *)auStack_28;
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 0xf)) {
    puVar6 = *(undefined4 **)(param_3 + 0x20);
    puVar3 = param_8;
    if (param_7 < (int)(uint)*(byte *)(puVar6 + 1)) {
      iVar5 = (uint)*(byte *)(puVar6 + 1) * -8;
      piVar7 = (int *)(auStack_28 + iVar5);
      puVar3 = &stack0xffffffe8 + iVar5;
      if ((param_7 < 1) ||
         (func_0x0c595e30(puVar3,param_8,param_7 << 3), param_7 < (int)(uint)*(byte *)(puVar6 + 1)))
      {
        puVar4 = puVar3 + (param_7 + 0x1fffffff) * 8;
        iVar5 = param_7;
        do {
          *(undefined8 *)(puVar4 + 8) = 0x300000000;
          iVar5 = iVar5 + 1;
          puVar4 = puVar4 + 8;
        } while (iVar5 < (int)(uint)*(byte *)(puVar6 + 1));
      }
    }
    piVar7[3] = (int)(puVar6 + 2);
    uVar2 = *(ushort *)((int)puVar6 + 6);
    *piVar7 = param_7;
    piVar7[1] = (int)puVar3;
    piVar7[2] = (uint)uVar2;
    (*(code *)*puVar6)(param_1,(code *)*puVar6,param_5,param_6);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc210344);
  (*pcVar1)();
}


