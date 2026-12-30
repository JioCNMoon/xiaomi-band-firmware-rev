// FUN_0c7419b0 @ 0xc7419b0  (thumb)

void FUN_0c7419b0(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  cVar1 = *(char *)((int)param_3 + 0x17);
  if (cVar1 == '\0') {
    iVar2 = FUN_0c7404f4((int)param_3 + 0xe,param_2 == 0x66);
    *(int *)(iVar2 + 8) = *param_3;
  }
  else {
    iVar2 = *param_3;
    piVar5 = *(int **)(*piRam2013bdbc + 8);
    if (piVar5 != (int *)0x0) {
      iVar4 = piVar5[2];
      while (iVar2 != iVar4) {
        piVar5 = (int *)piVar5[-2];
        if (piVar5 == (int *)0x0) goto LAB_0c7419d2;
        iVar4 = piVar5[2];
      }
      if (cVar1 == '\x02') {
        *(short *)((int)piVar5 + 0x26) = (short)param_3[1];
        if ((int)((uint)*(byte *)((int)param_3 + 0x16) << 0x1e) < 0) {
          *(byte *)((int)piVar5 + 0x2b) = *(byte *)((int)piVar5 + 0x2b) | 2;
        }
      }
      else if (cVar1 == '\x03') {
        bVar3 = *(byte *)((int)piVar5 + 0x2b) | 4;
        *(byte *)((int)piVar5 + 0x2b) = bVar3;
        FUN_0c740e6c(piVar5,0,iVar2,bVar3,param_4);
        puVar7 = *(undefined4 **)*piRam2013bdbc;
        while (puVar6 = puVar7, puVar6 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)puVar6[-2];
          if (((int *)*puVar6 == piVar5) && (*(char *)(puVar6 + 0x1e) == '\x01')) {
            *(undefined1 *)(puVar6 + 0x1e) = 0x84;
            FUN_0c741710();
          }
        }
      }
      else if (cVar1 == '\x01') {
        if (*(byte *)(param_3 + 6) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(byte *)(param_3 + 6) | 0x200;
        }
        FUN_0c72ad28(*piRam2013bdbc + 8,piVar5);
        puVar7 = *(undefined4 **)*piRam2013bdbc;
        while (puVar6 = puVar7, puVar6 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)puVar6[-2];
          if ((int *)*puVar6 == piVar5) {
            FUN_0c741124(puVar6,uVar8);
          }
        }
        if (piVar5[3] != 0) {
          FUN_0c744bb4(piVar5[3],0);
        }
        while (*piVar5 != 0) {
          FUN_0c740fe8(piVar5);
        }
        status_init(piVar5 + -2);
      }
    }
  }
LAB_0c7419d2:
  status_init(param_3);
  return;
}


