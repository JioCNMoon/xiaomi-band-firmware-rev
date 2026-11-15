// initApp @ 0xc321b24  (thumb)

void initApp(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  uint *puVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  
  if (param_1 != 0) {
    uVar5 = *(uint *)(param_3 + 0x10);
    for (puVar4 = puRam200d52f0; puVar4 != (uint *)0x0; puVar4 = (uint *)puVar4[-1]) {
      if ((*puVar4 <= uVar5) && (uVar5 <= *puVar4 + (uint)(ushort)puVar4[3] * 0x20)) {
        puVar7 = *(undefined4 **)(param_3 + 0xc);
        if ((*(char *)(uVar5 + 0x14) == '\x03') && ((*(uint *)(uVar5 + 0x18) & 0x30) != 0)) {
          *puVar7 = &UNK_0c3a1df9;
          *(char *)((int)puVar7 + 10) = (char)puVar4[4];
          cVar1 = *(char *)(puVar4[2] + ((int)(uVar5 - *puVar4) >> 5));
          *(char *)((int)puVar7 + 0xb) = cVar1;
          *(char *)(puVar7 + 3) = cVar1 + '\x01';
          if (*(int *)(param_3 + 8) == 0) goto LAB_0c321ba0;
          iVar2 = FUN_0c321abc(*(int *)(param_3 + 8),0);
          if (iVar2 != 0) {
            *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(iVar2 + 8);
            pcVar6 = *(char **)(iVar2 + 0x18);
            goto LAB_0c321b8c;
          }
        }
        break;
      }
    }
  }
LAB_0c321bba:
  if (*(int *)(param_3 + 0xc) != 0) {
    if (pcRam200d5264 != (code *)0x0) {
      (*pcRam200d5264)(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0x10),1);
    }
    func_0x0c070790(*(undefined4 *)(param_3 + 0xc));
  }
  func_0x0c070790(param_3);
  return;
LAB_0c321b8c:
  if (pcVar6 == (char *)0x0) goto LAB_0c321b9e;
  if ((*pcVar6 == *(char *)((int)puVar7 + 10)) && (pcVar6[1] == *(char *)(puVar7 + 3))) {
    pcVar6 = (char *)(uint)*(byte *)(*(int *)(pcVar6 + 4) + 2);
    goto LAB_0c321b9e;
  }
  pcVar6 = *(char **)(pcVar6 + -4);
  goto LAB_0c321b8c;
LAB_0c321b9e:
  *(char *)(puVar7 + 2) = (char)pcVar6;
LAB_0c321ba0:
  if (*(short *)(puVar7 + 1) == 0) {
    puVar3 = &UNK_0c3af3e5;
  }
  else {
    puVar3 = &UNK_0c3af41d;
  }
  func_0x0c316b88(uRam200d513c,puVar3,puVar3,puVar7,1);
  *(undefined4 *)(param_3 + 0xc) = 0;
  goto LAB_0c321bba;
}


