//  @ 0xc32914c  (thumb)

void FUN_0c32914c(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (*(char *)(param_1 + 9) == '\x03') {
    puVar8 = (undefined4 *)0x0;
    puVar7 = puVar8;
    while (puVar8 = (undefined4 *)FUN_0c32719c(puVar8,param_1), puVar8 != (undefined4 *)0x0) {
      uVar1 = *(undefined1 *)(puVar8 + 2);
      if ((int)((uint)*(byte *)((int)puVar8 + 10) << 0x1f) < 0) {
        uVar2 = func_0x0c46a0f4(uVar1,0);
        if ((uVar2 & (uint)puVar7) == 0) {
          uVar2 = func_0x0c46a0f4(uVar1,1);
          puVar7 = (undefined4 *)(uVar2 & 0xff | (uint)puVar7);
          FUN_0c3288a6(param_1,*puVar8);
          uVar4 = uRam200d4e90;
          *(undefined1 *)((int)puVar8 + 9) = *(undefined1 *)(param_1 + 7);
          *(byte *)((int)puVar8 + 10) = *(byte *)((int)puVar8 + 10) & 0xfe;
          func_0x0c338af4(uVar4);
          iVar3 = func_0x0c30ebd8(*puVar8);
          if (iVar3 == 0) {
            func_0x0c338b00(uRam200d4e90);
            for (puVar6 = puRam200d5358; puVar6 != (undefined4 *)0x0;
                puVar6 = (undefined4 *)puVar6[-2]) {
              if (puVar8 == (undefined4 *)*puVar6) goto LAB_0c3291f6;
            }
            puVar6 = (undefined4 *)func_0x0c30e73e(8);
            func_0x0c30e788(0x200d5358,puVar6);
            *puVar6 = puVar8;
            iVar3 = iRam200d5354 + 1;
            puVar6[1] = iRam200d5354;
            iRam200d5354 = iVar3;
LAB_0c3291f6:
            uVar4 = func_0x0c4288ec(0x8888,30000,1,&UNK_0c3aad25,puVar6[1],1);
            *puVar8 = uVar4;
          }
          else {
            uVar5 = *(undefined4 *)(iVar3 + 0x10);
            uVar4 = func_0x0c338b3c(30000);
            *(undefined1 *)(iVar3 + 0x14) = 1;
            *(undefined4 *)(iVar3 + 0x10) = uVar4;
            *(undefined **)(iVar3 + 8) = &UNK_0c3aad25;
            func_0x0c338b00(uRam200d4e90);
            func_0x0c338b20(uVar5);
          }
        }
      }
      else {
        uVar2 = func_0x0c46a0f4(uVar1,1);
        puVar7 = (undefined4 *)(uVar2 & 0xff | (uint)puVar7);
      }
    }
  }
  return;
}


