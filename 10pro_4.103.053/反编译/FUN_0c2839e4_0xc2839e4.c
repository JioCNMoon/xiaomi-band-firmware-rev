// FUN_0c2839e4 @ 0xc2839e4  (thumb)

int FUN_0c2839e4(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_2;
  if (param_1 != 0) {
    if (param_4 != 0) {
      puVar1 = (undefined4 *)ps_record_2(0x6c,1);
      if (puVar1 == (undefined4 *)0x0) {
        iVar2 = -0xc;
      }
      else {
        puVar1[6] = param_4;
        puVar3 = *(undefined4 **)(param_1 + 0xc);
        puVar1[2] = param_5;
        puVar1[5] = aiStack_1c[0];
        puVar1[7] = param_1;
        *puVar1 = 3;
        puVar1[0x19] = param_1 + 8;
        puVar1[0x1a] = puVar3;
        *puVar3 = puVar1 + 0x19;
        *(undefined4 **)(param_1 + 0xc) = puVar1 + 0x19;
        iVar2 = FUN_0c27e734(*(undefined4 *)(param_1 + 4),puVar1 + 8,0xc283671,0xc2832c1);
        if (iVar2 == 0) {
          return 0;
        }
      }
      goto LAB_0c283a4a;
    }
    iVar2 = FUN_0c2833e8(param_1,aiStack_1c);
    if (iVar2 == 0) {
      return aiStack_1c[0];
    }
  }
  puVar1 = (undefined4 *)0x0;
  iVar2 = -0x16;
LAB_0c283a4a:
  FUN_0ca57f88(puVar1);
  return iVar2;
}


