// FUN_0c113f0c @ 0xc113f0c  (thumb)

void FUN_0c113f0c(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int unaff_r4;
  int unaff_r5;
  code *pcVar3;
  int unaff_r7;
  
  do {
    *param_3 = *(byte *)(param_2 + 0x3a0) & 0x7f | *(char *)(param_2 + 0x3a1) << 7;
    param_4 = param_4 + 1;
    param_3[1] = *(byte *)(param_2 + 0x3a2);
    param_3[2] = *(byte *)(param_2 + 0x3a3);
    param_2 = param_2 + 5;
    param_3 = param_3 + 3;
  } while (param_4 != 3);
  *(byte *)(unaff_r7 + 0x11) =
       (*(byte *)(unaff_r5 + 0x3b4) & 1) << 1 | *(byte *)(unaff_r5 + 0x3b2) & 1;
  pcVar3 = *(code **)(unaff_r5 + 0x464);
  *(undefined1 *)(unaff_r7 + 0x12) = *(undefined1 *)(unaff_r5 + 0x3b5);
  (*pcVar3)(4,unaff_r4 + 8,unaff_r7 + 0x14,0xb);
  iVar1 = FUN_0c06674e(unaff_r7 + 0x14);
  if (iVar1 == 0) {
    puVar2 = (undefined2 *)FUN_0c10e820(0x110);
    if (puVar2 != (undefined2 *)0x0) {
      *(undefined1 *)(puVar2 + 4) = 0;
      *puVar2 = 0x513;
      FUN_0c1166b8();
    }
  }
  else {
    *(undefined1 *)(unaff_r4 + 1) = 0x20;
    *(undefined1 *)(unaff_r4 + 2) = 2;
    *(undefined1 *)(unaff_r4 + 3) = 0x24;
    *(undefined1 *)(unaff_r4 + 4) = 1;
    *(undefined1 *)(unaff_r4 + 5) = 0xa0;
    *(undefined1 *)(unaff_r4 + 6) = 0x14;
    (**(code **)(unaff_r5 + 0x468))(4,unaff_r4 + 8);
    app_launcher_del(0x27,unaff_r4 + 1,&UNK_0c18ebb9);
  }
  return;
}


