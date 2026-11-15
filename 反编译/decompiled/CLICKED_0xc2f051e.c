/* CLICKED @ 0xc2f051e */

char CLICKED(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x48) = param_2;
  uVar2 = *param_1;
  *(undefined4 *)(unaff_r7 + 0x44) = param_4;
  cVar1 = func_0x0c2ec4d0(uVar2,unaff_r7 + 4,0x79);
  if (cVar1 != '\0') {
    return cVar1;
  }
  cVar1 = *(char *)(unaff_r7 + 0x10);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
  *unaff_r4 = *(undefined4 *)(unaff_r7 + 0x18);
  unaff_r4[1] = uVar2;
  unaff_r4[2] = uVar3;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x2c);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
  unaff_r4[4] = *(undefined4 *)(unaff_r7 + 0x28);
  unaff_r4[3] = uVar4;
  unaff_r4[5] = uVar2;
  unaff_r4[6] = uVar3;
  return cVar1;
}

